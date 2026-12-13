# Lab 07 – Refactoring a Campus Event Registration System Using SOLID Principles

## Student Information

- **Name:** Muhammad Zain Mughal
- **Roll Number:** 2025-SE-03
- **Registration Number:** 2025-UMDB-004774
- **Program:** BSc Software Engineering
- **Course:** Software Design & Architecture
- **Instructor:** Engr. GR Butt
- **Semester:** 3rd
- **Session:** 2025–29

---

## Introduction

In this lab, I worked on a Campus Event Registration System. The main purpose of this task was to understand the SOLID principles and learn how to improve an existing program.

First, I checked the starter code and identified some problems in its design. After that, I started separating the responsibilities into different classes and used interfaces to make the program easier to manage.

I also tested the updated program with different payment methods, registration cases and ticket types.

## What I Did in This Lab

- Checked the original starter code and identified its problems.
- Separated fee calculation from the registration process.
- Created a repository to store registration records.
- Used a common payment interface for different payment methods.
- Added CardPayment, CashPayment and WalletPayment.
- Created separate email and console notification interfaces.
- Separated refundable and non-refundable tickets.
- Used constructor dependency injection in RegistrationService.
- Tested the program using different examples.

## SOLID Principles

### 1. Single Responsibility Principle (SRP)

I separated the work into different classes. For example, FeeCalculator handles fee calculation, the repository stores registration records, and RegistrationService handles the registration process.

### 2. Open/Closed Principle (OCP)

I created a common PaymentMethod interface and separate classes for card, cash and wallet payments. This allows me to add another payment method without changing the main registration workflow.

### 3. Liskov Substitution Principle (LSP)

I created separate classes for refundable and non-refundable tickets. A refundable ticket provides a refund operation, while a non-refundable ticket does not provide that operation.

### 4. Interface Segregation Principle (ISP)

I created separate EmailNotification and ConsoleNotification interfaces. This keeps the notification responsibilities separate. I also used a common Notifier interface for the registration service.

### 5. Dependency Inversion Principle (DIP)

I used constructor dependency injection in RegistrationService. Instead of creating payment, repository and notification objects inside the service, I passed them through its constructor.

## Technologies Used

- C++
- Dev-C++ 5.11
- GCC 4.9.2
- C++11

## Project Structure

```text
Refactored_Code/
│
├── main.cpp
├── fee_calculator.h
├── pricing.h
├── payments.h
├── wallet_payment.h
├── notifiers.h
├── registration.h
├── registration_service.h
├── repository.h
└── tickets.h
```

## Testing

I tested the program with different situations to check whether the refactored code was working correctly.

| Test | Result |
|---|---|
| Student registration for 2 seats | PKR 1,600 |
| Regular registration for 3 seats | PKR 3,000 |
| Card payment | Successful |
| Cash payment | Successful |
| Wallet payment | Successful |
| Declined payment | Registration not saved |
| Repository records | 3 registrations saved |
| Refundable ticket | Refund processed |
| Non-refundable ticket | No refund operation available |
| SOLID design checks | All checks passed |

## What I Learned

This lab helped me understand that a program should not only work correctly but should also have a good structure.

I learned how to use interfaces, inheritance and constructor dependency injection. I also understood how SOLID principles make it easier to add new features without making unnecessary changes to existing code.

At first, separating the classes and understanding their relationships was a little difficult, but after implementing and testing them, I got a better understanding of software design.

---

**University of Azad Jammu and Kashmir**  
**Department of Software Engineering**  
**Lab 07 – Software Design & Architecture**
