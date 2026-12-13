#pragma once

// Is file ma ma ny tickets ki classes banayi hain.
// Har ticket ma refund option zaroori nahi hota.

#include <iostream>
#include <string>

#include "pricing.h"

using namespace std;

// Base Ticket class ma ma ny common details rakhi hain.
class Ticket {
public:

    Ticket(string event, int seats)
        : eventName(event), seatCount(seats) {
    }

    virtual ~Ticket() {}

    // Ticket ki price calculate karta hu.
    int price() const {

        return seatCount * BASE_FEE_PER_SEAT;
    }

    string event() const {

        return eventName;
    }

    // Har ticket apni type return karegi.
    virtual string ticketType() const = 0;

private:

    string eventName;
    int seatCount;
};

// Is ticket par refund mil sakta hai.
class RefundableTicket : public Ticket {
public:

    using Ticket::Ticket;

    string ticketType() const override {

        return "refundable";
    }

    void refund() {

        cout << "Refund processed: "
             << event() << " - " << price() << endl;
    }
};

// Is ticket par refund available nahi hai.
class NonRefundableTicket : public Ticket {
public:

    using Ticket::Ticket;

    string ticketType() const override {

        return "non-refundable";
    }

    // Yahan refund function nahi banaya
    // kyun ky ye ticket refundable nahi hai.
};
