#include <iostream>
#include <vector>

using namespace std;

class BankAccount {
    protected : 
        int accountNumber;
        string accountHolderName;
        int balance; 
    public :

    virtual void deposit(double amount) {
    }

    virtual void withdraw(double amount) {}

    int getbalance();

    void displayAccountInfo() {
        cout << "Enter account Number : " << accountNumber << endl;
        cout << "Enter account Name : " << accountHolderName << endl;
        cout << "Enter account balance : " << accountNumber << endl;
    }
};

class SavingsAccount : public BankAccount {
    int intrestRate;
};

class CheckingAccount : public BankAccount {
    int overdraftLimit;
};

class FixedDipositAccount : public BankAccount {
    int term;
};

int main() {
    int choice;

    do {
        
    } while (choice < 7);
    

    return 0;
}