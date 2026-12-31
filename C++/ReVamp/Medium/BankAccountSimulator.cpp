#include <iostream>
#include <string>
using namespace std;

struct BankAccount {
    string name;
    int accountNumber;
    double balance;
};

void deposit(BankAccount &account, double amount){
    if(amount <= 0){
        cout << "Invalid Amount!\n";
        return;
    }
    account.balance += amount;
    cout << "Updated balance: " << account.balance << "\n";
}

void withdraw(BankAccount &account, double amount){
    if(amount <= 0){
        cout << "Invalid Amount!\n";
        return;
    }
    account.balance -= amount;
    cout << "Updated Balance: " << account.balance << "\n";
}

int main(){
    double amount;
    BankAccount account1 = {"Shaurya Pandey", 2002, 3000};
    BankAccount account2 = {"Yashi Gupta", 2003, 7000};

    cout << "Enter the amount to be deposited in the account: ";
    cin >> amount;
    deposit(account1, amount);

    cout << account1.name << "\n" << account1.accountNumber << "\n" << account1.balance;
    return 0;
}