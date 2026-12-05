#include<BankAccount.h>

BankAccount::BankAccount() {
    Account_Balance = 0;

}

BankAccount::BankAccount(string name) {
    Account_Holder_Name = name;
    Account_Balance = 0;
}

BankAccount::BankAccount(string name, double balance) {
    Account_Holder_Name = name;
    Account_Balance = balance;
}

BankAccount::~BankAccount() {

}

double BankAccount::getBalance() {
    return Account_Balance;
}