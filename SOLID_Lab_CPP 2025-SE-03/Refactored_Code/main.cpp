
 // Main file - yahan ma ny tamam classes ko use karke test kiya hai.

#include <cstdlib>
#include <iostream>
#include <string>
#include <type_traits>

#include "fee_calculator.h"
#include "notifiers.h"
#include "payments.h"
#include "registration_service.h"
#include "repository.h"
#include "tickets.h"
#include "wallet_payment.h"

using namespace std;

// Agar koi test fail ho to program yahin stop ho jayega.
#define CHECK(condition)                                      \
    do {                                                      \
        if (!(condition)) {                                   \
            cerr << "CHECK FAILED: " #condition               \
                 << " (line " << __LINE__ << ")" << endl;     \
            exit(1);                                          \
        }                                                     \
    } while (0)

// Har test ka heading show karne ky liye.
void section(const string& title) {
    cout << endl << "=== " << title << " ===" << endl;
}

// Yahan ma ticket ki details show karta hu.
void handleTicket(Ticket& ticket) {

    cout << "Using " << ticket.ticketType()
         << " ticket for " << ticket.event()
         << " (price " << ticket.price() << ")" << endl;

    RefundableTicket* refundable =
        dynamic_cast<RefundableTicket*>(&ticket);

    if (refundable != NULL) {
        refundable->refund();
    }
    else {
        cout << "No refund operation offered for this ticket" << endl;
    }
}

// Payment fail hone ka test karne ky liye class banayi hai.
class DecliningPayment : public PaymentMethod {
public:

    bool processPayment(int amount) override {
        cout << "Payment declined: " << amount << endl;
        return false;
    }
};

int main() {

    FeeCalculator fees;
    InMemoryRegistrationRepository repo;
    Registration result;

    // Test 1: Fee calculation check karta hu.
    section("Fee rules");

    CHECK(fees.calculate(2, "student") == 1600);
    CHECK(fees.calculate(2, "regular") == 2000);

    cout << "student, 2 seats = "
         << fees.calculate(2, "student")
         << " | regular, 2 seats = "
         << fees.calculate(2, "regular") << endl;


    // Test 2: Zain ki student registration aur card payment.
    section("1. Student, 2 seats, CardPayment, EmailNotifier");

    CardPayment card;
    EmailNotifier email;

    RegistrationService withEmail(fees, card, repo, email);

    CHECK(withEmail.registerStudent(
        "Zain", "Software Engineering Seminar",
        2, "student", result
    ));

    CHECK(result.amount == 1600);


    // Test 3: Regular registration aur cash payment.
    // Is dafa Email ki jagah ConsoleNotifier use kar raha hu.
    section("2. Regular, 3 seats, CashPayment, ConsoleNotifier");

    CashPayment cash;
    ConsoleNotifier console;

    RegistrationService withConsole(fees, cash, repo, console);

    CHECK(withConsole.registerStudent(
        "Bilal", "AI Workshop",
        3, "regular", result
    ));

    CHECK(result.amount == 3000);


    // Test 4: New WalletPayment class ko use kar raha hu.
    section("3. New WalletPayment");

    WalletPayment wallet;

    RegistrationService withWallet(fees, wallet, repo, email);

    CHECK(withWallet.registerStudent(
        "Sara", "Career Fair",
        1, "student", result
    ));

    CHECK(result.amount == 800);


    // Test 5: Payment decline ho to registration save nahi honi chahiye.
    section("4. Declined payment");

    DecliningPayment declining;

    RegistrationService withDeclining(
        fees, declining, repo, console
    );

    size_t before = repo.all().size();

    CHECK(!withDeclining.registerStudent(
        "Omar", "Gala",
        1, "regular", result
    ));

    CHECK(repo.all().size() == before);


    // Test 6: Repository ma saved registrations show karta hu.
    section("5. Repository contents");

    for (size_t i = 0; i < repo.all().size(); i++) {

        const Registration& r = repo.all()[i];

        cout << "Registration(student=" << r.student
             << ", event=" << r.event
             << ", seats=" << r.seats
             << ", category=" << r.category
             << ", amount=" << r.amount << ")" << endl;
    }

    CHECK(repo.all().size() == 3);


    // Test 7: Refundable aur non-refundable tickets check karta hu.
    section("6. Tickets");

    RefundableTicket workshop("Workshop", 2);
    NonRefundableTicket concert("Concert", 1);

    handleTicket(workshop);
    handleTicket(concert);


    // Aakhir ma design checks run karta hu.
    section("7. SOLID Design checks");

    CHECK(is_abstract<PaymentMethod>::value);
    CHECK(is_abstract<Notifier>::value);
    CHECK(is_abstract<EmailNotification>::value);
    CHECK(is_abstract<ConsoleNotification>::value);
    CHECK(is_abstract<RegistrationRepository>::value);
    CHECK(is_abstract<Ticket>::value);


   CHECK((is_base_of<EmailNotification, EmailNotifier>::value));
   CHECK((is_base_of<ConsoleNotification, ConsoleNotifier>::value));
   CHECK((is_base_of<Notifier, EmailNotifier>::value));
    CHECK((is_base_of<Notifier, ConsoleNotifier>::value));


    cout << "OK: PaymentMethod is an abstract class" << endl;
    cout << "OK: Notifier is an abstract class" << endl;
    cout << "OK: EmailNotification is a separate interface" << endl;
    cout << "OK: ConsoleNotification is a separate interface" << endl;
    cout << "OK: EmailNotifier implements EmailNotification" << endl;
    cout << "OK: ConsoleNotifier implements ConsoleNotification" << endl;
    cout << "OK: RegistrationRepository is an abstract class" << endl;
    cout << "OK: Ticket is an abstract class" << endl;

    cout << endl << "**** All checks passed. ****" << endl;

    return 0;
}

