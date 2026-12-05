#include <string>
using namespace std;

class BankAccount {
    private:
    long Account_ID;
    string Account_Holder_Name;
    double Account_Balance;

    public:
    BankAccount();
    ~BankAccount();
    BankAccount(string name);
    BankAccount(string name, double balance);
    void deposit();
    void withdraw();
    void displayAccountInfo();
    double getBalance();

};