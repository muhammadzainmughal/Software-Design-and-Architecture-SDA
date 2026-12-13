#pragma once

// Is file ma ma ny registration save karne ky liye classes banayi hain.
// Base class batati hai ky registration save karne ka function hona chahiye.

#include <iostream>
#include <vector>

#include "registration.h"

using namespace std;

class RegistrationRepository {
public:
    virtual ~RegistrationRepository() {}

    virtual void save(const Registration& registration) = 0;
};

// Filhal ma registrations memory ma save kar raha hu.
class InMemoryRegistrationRepository : public RegistrationRepository {
public:

    void save(const Registration& registration) override {

        cout<< "Saving registration: "<< registration.student << " "
        <<registration.event << endl;

        items.push_back(registration);
    }

    // Is function sy saved registrations dekh sakty hain.
    const vector<Registration>& all() const {
    return items;
    }

private:
    vector<Registration> items;
};
