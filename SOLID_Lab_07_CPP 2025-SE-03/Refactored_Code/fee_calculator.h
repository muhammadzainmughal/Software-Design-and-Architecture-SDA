#pragma once

// Is class ma ma ny registration ki fee calculate ki hai.

#include <map>
#include <string>
using namespace std;
#include "pricing.h"

class FeeCalculator {
public:

    // Yahan seats aur category ky hisab sy fee calculate hoti hai.
    int calculate(int seats, const string& category) const {
    int base = seats * BASE_FEE_PER_SEAT;

    // Pehly check karta hu ky is category par kitna discount hai.
    map<string, int>::const_iterator it = discountPercent.find(category);

    int percent = 0;

    if (it != discountPercent.end()) {
    percent = it->second;
    }
    return base * (100 - percent) / 100;
    }

private:

    // Student ko 20 percent discount milta hai.
    // Regular category par koi discount nahi hai.
    map<string, int> discountPercent = {
    {"student", 20}
    };
};
