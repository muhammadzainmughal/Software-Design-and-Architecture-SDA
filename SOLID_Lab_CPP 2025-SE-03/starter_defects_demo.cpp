// Evidence for Task A
// Is code ma ny starter code ky problems check kiye hain.

#define STARTER_NO_MAIN
#include "starter.cpp"
int main() {

    // sab sy pahley RegistrationManager ka object bnaya
    RegistrationManager manager;

    // ab wallet payment check kar raha hu
    cout<<" ****************************************"<<endl; 
    cout<< "******* Checking wallet payment *******" << endl;
    cout<<" ****************************************"<<endl;
    
    manager.registerStudent(
    "Zain",
    "Software Engineering Seminar",
    1,
    "regular",
    "wallet"
    );

    // ab non-refundable ticket ka refund check kar raha hu
    cout<<endl;
    cout<<"****** Checking non-refundable ticket ******" << endl;
    try {
    NonRefundableTicket ticket("Software Engineering Seminar", 1);
    Ticket* t = &ticket;
    t->refund();
    }
    catch (const exception& e) {
    cout<<"Exception: "<<e.what()<<endl;
    }

    // ab EmailNotifier ko SmartNotifier ky through check kar raha hu
    cout<<endl;
    cout<<"**** Checking EmailNotifier ****" << endl;

    try {
    EmailNotifier email;
    SmartNotifier* n = &email;

    n->send_console("Hello Zain");
    }
    catch (const exception& e) {
    cout<<"Exception: "<< e.what()<<endl;
    }

    return 0;
}

