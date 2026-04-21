#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <string>

class BankAccount {
protected:
    std::string owner;
    double balance;
public:
    BankAccount(std::string name, double bal) : owner(name), balance(bal) {}
    virtual bool withdraw(double amount) = 0; 
    virtual void deposit(double amount) { balance += amount; }
    virtual std::string getType() = 0;
    double getBalance() { return balance; }
    std::string getOwner() { return owner; }
    virtual ~BankAccount() {}
};

class SavingsAccount : public BankAccount {
public:
    SavingsAccount(std::string name, double bal) : BankAccount(name, bal) {}
    bool withdraw(double amount) override {
        if (balance - amount >= 1000) { balance -= amount; return true; }
        return false;
    }
    std::string getType() override { return "Savings Account"; }
};

class CheckingAccount : public BankAccount {
public:
    CheckingAccount(std::string name, double bal) : BankAccount(name, bal) {}
    bool withdraw(double amount) override {
        if (balance - amount >= -500) { balance -= amount; return true; }
        return false;
    }
    std::string getType() override { return "Checking Account"; }
};

#endif