#include <iostream>
#include <vector>
#include "BankAccount.h"
#include "CheckingAccount.h"
#include "SavingsAccount.h"

using namespace std;

int main() {
    vector<BankAccount*> accounts;
    int choice;

    do {
        cout << "\n===== BANK MENU =====\n";
        cout << "1. Create Checking Account\n";
        cout << "2. Create Savings Account\n";
        cout << "3. Deposit\n";
        cout << "4. Withdraw\n";
        cout << "5. Show All Accounts\n";
        cout << "6. Apply Interest (Savings Only)\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            string accNum, name;
            double bal, fee;

            cout << "Enter account number: ";
            cin >> accNum;
            cout << "Enter name: ";
            cin >> name;
            cout << "Enter balance: ";
            cin >> bal;
            cout << "Enter transaction fee: ";
            cin >> fee;

            accounts.push_back(new CheckingAccount(accNum, name, bal, fee));
        }

        else if (choice == 2) {
            string accNum, name;
            double bal, rate;

            cout << "Enter account number: ";
            cin >> accNum;
            cout << "Enter name: ";
            cin >> name;
            cout << "Enter balance: ";
            cin >> bal;
            cout << "Enter interest rate (e.g. 0.05): ";
            cin >> rate;

            accounts.push_back(new SavingsAccount(accNum, name, bal, rate));
        }

        else if (choice == 3) {
            int index;
            double amount;

            cout << "Enter account index: ";
            cin >> index;
            cout << "Enter deposit amount: ";
            cin >> amount;

            if (index >= 0 && index < accounts.size()) {
                accounts[index]->deposit(amount);
            }
        }

        else if (choice == 4) {
            int index;
            double amount;

            cout << "Enter account index: ";
            cin >> index;
            cout << "Enter withdraw amount: ";
            cin >> amount;

            if (index >= 0 && index < accounts.size()) {
                // 🔥 POLYMORPHISM HERE
                accounts[index]->withdraw(amount);
            }
        }

        else if (choice == 5) {
            for (int i = 0; i < accounts.size(); i++) {
                cout << "\nAccount [" << i << "]\n";
                BankAccount::printAccount(*accounts[i]);
            }
        }

        else if (choice == 6) {
            for (int i = 0; i < accounts.size(); i++) {
                // try casting to SavingsAccount
                SavingsAccount* savings = dynamic_cast<SavingsAccount*>(accounts[i]);

                if (savings != nullptr) {
                    savings->calculateInterest();
                }
            }
            cout << "Interest applied to all savings accounts.\n";
        }

    } while (choice != 0);

    // ✅ CLEANUP MEMORY
    for (BankAccount* acc : accounts) {
        delete acc;
    }

    return 0;
}