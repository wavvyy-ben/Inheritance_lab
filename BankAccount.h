//
// Created by Benjamin Bernal on 4/25/26.
//

#ifndef OBJECTS_AND_CLASSES_BANKACCOUNT_H
#define OBJECTS_AND_CLASSES_BANKACCOUNT_H

#include <string>
using namespace std;

class BankAccount {
private:
    string* accountNumber;
    string* accountHolderName;
    double balance;

public:
    // constructors
    BankAccount();
    BankAccount(string accNum, string name, double bal);

    // Rule of Three
    BankAccount(const BankAccount& other);
    BankAccount& operator=(const BankAccount& other);
    virtual ~BankAccount();

    // Operator Overloading
    BankAccount& operator+=(double amount);
    BankAccount& operator-=(double amount);

    bool operator==(const BankAccount& other) const;
    bool operator<(const BankAccount& other) const;
    bool operator>(const BankAccount& other) const;

    // Static Functions
    static void printAccount(const BankAccount& account);
    static BankAccount createAccountFromInput();

    // Getters
    string getAccountNumber() const;
    string getAccountHolderName() const;
    double getBalance() const;

    // Setters
    void setAccountHolderName(string name);

    // Methods
    void deposit(double amount);
    virtual void withdraw(double amount);
};


#endif //OBJECTS_AND_CLASSES_BANKACCOUNT_H