//
// Created by Benjamin Bernal on 4/26/26.
//

#include "CheckingAccount.h"
#include <iostream>
using namespace std;

CheckingAccount::CheckingAccount(string accNum, string name, double bal, double fee)
    : BankAccount(accNum, name, bal) {
    transactionFee = fee;
}

void CheckingAccount::withdraw(double amount) {
    double total = amount + transactionFee;

    if (total > getBalance()) {
        cout << "Insufficient funds (including transaction fee)." << endl;
    } else {
        BankAccount::withdraw(total);
    }
}