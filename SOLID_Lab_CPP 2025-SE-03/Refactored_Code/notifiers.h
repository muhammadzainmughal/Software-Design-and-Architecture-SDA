#pragma once
#include <iostream>
#include <string>

using namespace std;

// Common interface used by RegistrationService.
class Notifier {
public:
    virtual ~Notifier() {}
    virtual void send(const string& message) = 0;
};

// Email notification ki separate capability.
class EmailNotification {
public:
    virtual ~EmailNotification() {}
    virtual void sendEmail(const string& message) = 0;
};

// Console notification ki separate capability.
class ConsoleNotification {
public:
    virtual ~ConsoleNotification() {}
    virtual void sendConsole(const string& message) = 0;
};

// EmailNotifier email aur common notification dono support karta hai.
class EmailNotifier : public Notifier, public EmailNotification {
public:
    void send(const string& message) override {
    sendEmail(message);
    }

    void sendEmail(const string& message) override {
    cout<<"EMAIL: " <<message<< endl;
    }
};

// ConsoleNotifier console aur common notification dono support karta hai.
class ConsoleNotifier : public Notifier, public ConsoleNotification {
public:
    void send(const string& message) override {
    sendConsole(message);
    }
    void sendConsole(const string& message) override {
    cout<<"CONSOLE: " << message << endl;
    }
};

