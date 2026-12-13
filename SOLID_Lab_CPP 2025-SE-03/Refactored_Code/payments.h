#pragma once

// Is file ma ma ny payment ky liye base class banayi hai.
// Card aur Cash dono isi class ko use karengi.

#include <iostream>

using namespace std;

// Har payment method ma processPayment function hoga.
class PaymentMethod {
public:
    virtual ~PaymentMethod() {}

    virtual bool processPayment(int amount) = 0;
};

// Card payment handle karne ky liye class.
class CardPayment : public PaymentMethod {
public:
    bool processPayment(int amount) override {

        cout << "Card payment: " << amount << endl;

        return true;
    }
};

// Cash payment handle karne ky liye class.
class CashPayment : public PaymentMethod {
public:
    bool processPayment(int amount) override {

        cout << "Cash payment: " << amount << endl;

        return true;
    }
};
