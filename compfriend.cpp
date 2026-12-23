#include <iostream>
using namespace std;

class bankaccount {
private:
    double accountnumber;
    double balance;

public:
    
    bankaccount(double accno, double bal) {
        accountnumber = accno;
        balance = bal;
    }

  
    friend void comparebalance(bankaccount b1, bankaccount b2);
};


void comparebalance(bankaccount b1, bankaccount b2) {
    if (b1.balance > b2.balance) {
        cout << b1.accountnumber << " has higher balance" << endl;
    }
    else if (b2.balance > b1.balance) {
        cout << b2.accountnumber << " has higher balance" << endl;
    }
    else {
        cout << "Both have same balance" << endl;
    }
}

int main() {
    bankaccount b3(101, 50000);
    bankaccount b4(201, 60000);

    // Directly call friend function
    comparebalance(b3, b4);

    return 0;
}