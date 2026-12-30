#include <iostream>
#include <string>
using namespace std;

struct BankAccount {
    string name;
    int accountNumber;
    double balance;
};

void deposit(BankAccount &account, double amount){}

void withdraw(BankAccount &account, double amount){}

int main(){
    BankAccount account1 = {"Shaurya Pandey", 2002, 3000};
    BankAccount account2 = {"Yashi Gupta", 2003, 7000};
    cout << account1.name << "\n" << account1.accountNumber << "\n" << account1.balance;
    cout << account2.name << "\n" << account2.accountNumber << "\n" << account2.balance;
    return 0;
}