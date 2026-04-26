//
// Created by Benjamin Bernal on 4/26/26.
//

#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H
#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(string accNum, string name, double bal, double rate)
    : BankAccount(accNum, name, bal) {
    interestRate = rate;
}

void SavingsAccount::calculateInterest() {
    double interest = getBalance() * interestRate;
    deposit(interest);
}

#endif