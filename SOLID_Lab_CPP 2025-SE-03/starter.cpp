// Starter Code - Campus Event Registration System
// This code has some design problems which i will fix in the SOLID lab.

#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

// sab sy pahley ma ny ticket class bnayi 
class Ticket {
public:
    Ticket(string event, int seats) : event(event), seats(seats) {}
    virtual ~Ticket() = default;

    // phir ma ny ticket price calculate ki 
    int price() const {
        return seats * 1000;
    }

    // phir ma ny refund add kea 
    virtual void refund() {
    cout<<"Refund processed" <<endl;
    }
    string event;
    int seats;
};

   // i make another class for tickets that cannot be refunded
    class NonRefundableTicket : public Ticket {
    public:
    using Ticket::Ticket;

    // If someone tries to refund this ticket, I show an error.
    void refund() override {
    throw runtime_error("This ticket cannot be refunded");
    }
};

// phir ma ny notification handle karne ky lea class bnayi 
class SmartNotifier {
public:
    virtual ~SmartNotifier() = default;

    // functions i make for sending notifications.
    virtual void send_email(const string&) {}
    virtual void send_sms(const string&) {}
    virtual void send_console(const string&) {}
};

    // This class is used when I want to send a notification by email.
    class EmailNotifier : public SmartNotifier {
    public:
    void send_email(const string& message) override {
    cout<<"EMAIL: "<<message<<endl;
    }

    // I have not added these two notification methods yet.
    void send_sms(const string&) override {
    throw logic_error("not implemented");
    }

    void send_console(const string&) override {
    throw logic_error("not implemented");
    }
};

    // phir ma ny RegistrationManager banai registrations handle ky l
	class RegistrationManager {
    public:
    void registerStudent(const string& student, const string& event,
    int seats, const string& category,
    const string& payment) {

    double amount;

     //  I check the student category to calculate the fee.
    if (category == "student") {
    amount = seats * 1000 * 0.8;
    }
    else { amount = seats * 1000; }

    // Here I check which payment method the student has selected
    if (payment == "card") {
    cout<<"Card payment: "<< amount << endl; }
    else if (payment == "cash") {
    cout<<"Cash payment: "<<amount<<endl;
        }

    // phir ma ny registrations details display karayi 
    cout<<"Saving registration: "<<student<< " " <<event<<endl;
    // I send a registration confirmation by email
    notifier.send_email("Registration confirmed");
    }

private:
    // Here I have directly created an EmailNotifier object
    EmailNotifier notifier;
};

#ifndef STARTER_NO_MAIN
int main() {

    // ma ny RegistrationManagerka object bnaya 
    RegistrationManager manager;

    // Here I register a student for the Tech Symposium.
    // The student books two seats and gets the student discount.
    manager.registerStudent(
    "Zain",
    "Software Engineering Seminar",
    2,
    "student",
    "card"
    );

    return 0;
}
#endif

