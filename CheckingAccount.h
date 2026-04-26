//
// Created by Benjamin Bernal on 4/26/26.
//

#ifndef INHERITANCE_LAB_CHECKINGACCOUNT_H
#define INHERITANCE_LAB_CHECKINGACCOUNT_H

#include "BankAccount.h"
#include <string>
using namespace std;

class CheckingAccount : public BankAccount {
private:
    double transactionFee;

public:
    CheckingAccount(string accNum, string name, double bal, double fee);

    void withdraw(double amount);
};

#endif //INHERITANCE_LAB_CHECKINGACCOUNT_H