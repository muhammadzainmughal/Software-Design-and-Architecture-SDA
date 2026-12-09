# SDA Lab 04 – UML Sequence Diagram

## Student Information

- **Student Name:** Muhammad Zain Mughal
- **Roll Number:** 2025-SE-03
- **Registration Number:** 2025-UMDB-004774
- **Course:** Software Design and Architecture
- **Lab:** 04

## About This Lab

In this lab, I created a UML Sequence Diagram for an ATM Cash Withdrawal System. The scenario explains how a customer withdraws PKR 5,000 from an ATM.

## Participants

The diagram contains four participants:

1. Customer
2. ATM
3. BankSystem
4. Account

## Process Description

First, the customer inserts the ATM card and enters the PIN. The ATM sends the details to the BankSystem for verification. If the PIN is invalid, an error message is displayed and the process stops.

If the PIN is valid, the customer requests PKR 5,000. The BankSystem checks the account balance. If sufficient funds are available, the amount is deducted and the ATM dispenses cash. Otherwise, the transaction is refused and an insufficient-funds message is displayed.

## What I Learned

Through this lab, I learned how to create lifelines, message arrows, return messages, and alternative (`alt`) fragments to represent different conditions in a UML Sequence Diagram.

## Files Included

- `SDA_W04_2025-SE-03.drawio`
- `SDA_W04_2025-SE-03.png`
- `SDA_W04_2025-SE-03.pdf`
- `SDA_W04_2025-SE-03_Report.docx`
