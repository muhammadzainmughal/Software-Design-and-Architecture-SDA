#pragma once

// Is file ma ma ny notification ky liye aik simple class banayi hai.
// Email aur Console dono isi class ko use kar sakty hain.

#include <iostream>
#include <string>

using namespace std;

class Notifier {
public:
    virtual ~Notifier() {}

    // Dono notification classes ye function use karengi.
    virtual void send(const string& message) = 0;
};

// Email par confirmation send karne ky liye.
class EmailNotifier : public Notifier {
public:
    void send(const string& message) override {
    cout << "EMAIL: " << message << endl;
    }
};

// Console par confirmation show karne ky liye.
class ConsoleNotifier : public Notifier {
public:
    void send(const string& message) override {
    cout<<"CONSOLE: " << message << endl;
    }
};
