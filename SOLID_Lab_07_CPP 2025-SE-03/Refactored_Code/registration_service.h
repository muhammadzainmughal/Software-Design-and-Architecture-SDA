
#pragma once

// Is class ma ma ny registration ka complete process rakha hai.
// Fee calculate hoti hai, payment hoti hai, phir registration save hoti hai.

#include <string>

#include "fee_calculator.h"
#include "notifiers.h"
#include "payments.h"
#include "registration.h"
#include "repository.h"

using namespace std;

class RegistrationService {
public:

    // Ma ny required objects constructor ky through receive kiye hain.
    // Is tarah service khud kisi specific class ka object nahi banati.
    RegistrationService(const FeeCalculator& feeCalculator,
                        PaymentMethod& payment,
                        RegistrationRepository& repository,
                        Notifier& notifier)
        : feeCalculator(feeCalculator),
          payment(payment),
          repository(repository),
          notifier(notifier) {
    }

    // Yahan student ki registration process hoti hai.
    // Agar payment successful ho to true return hota hai.
    bool registerStudent(const string& student,
                         const string& event,
                         int seats,
                         const string& category,
                         Registration& result) {

        // Sab sy pehly total fee calculate karta hu.
        int amount = feeCalculator.calculate(seats, category);

        // Agar payment fail ho jaye to registration save nahi hoti.
        if (!payment.processPayment(amount)) {
            return false;
        }

        // Payment successful ho to registration ki details banata hu.
        result.student = student;
        result.event = event;
        result.seats = seats;
        result.category = category;
        result.amount = amount;

        // Registration repository ma save karta hu.
        repository.save(result);

        // Aakhir ma confirmation message send karta hu.
        notifier.send("Registration confirmed");

        return true;
    }

private:

    const FeeCalculator& feeCalculator;
    PaymentMethod& payment;
    RegistrationRepository& repository;
    Notifier& notifier;
};

