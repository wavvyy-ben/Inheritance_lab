//
// Created by Benjamin Bernal on 4/26/26.
//

#ifndef INHERITANCE_LAB_SAVINGSACCOUNT_H
#define INHERITANCE_LAB_SAVINGSACCOUNT_H

#include "BankAccount.h"
#include <string>
using namespace std;

class SavingsAccount : public BankAccount {
private:
    double interestRate;

public:
    SavingsAccount(string accNum, string name, double bal, double rate);
    void calculateInterest();
};

#endif //INHERITANCE_LAB_SAVINGSACCOUNT_H