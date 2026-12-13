#pragma once

// Is file ma ma ny new WalletPayment class add ki hai.
// Is ky liye RegistrationService ma koi change nahi karna parta.

#include <iostream>
#include "payments.h"

using namespace std;

class WalletPayment : public PaymentMethod {
public:
    bool processPayment(int amount) override {

        cout << "Wallet payment: " << amount << endl;

        return true;
    }
};
