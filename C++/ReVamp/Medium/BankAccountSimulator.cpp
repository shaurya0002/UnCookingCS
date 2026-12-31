#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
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
    if(account.balance < 0){
        cout << "You are " << account.balance << " in debt" << "\n";
    }
    else{
        cout << "Updated Balance: " << account.balance << "\n";
    }
}

int main(){
    double amount;
    int accountChoice;
    BankAccount account1 = {"Shaurya Pandey", 2002, 3000};
    BankAccount account2 = {"Yashi Gupta", 2003, 7000};
    BankAccount *selectedAccount;

    cout << "1. " << account1.name << " : " << " account number: " << account1.accountNumber << " : " << " Current Balance: " << account1.balance << "\n";
    cout << "2. " << account2.name << " : " << " account number: " << account2.accountNumber << " : " << " Current Balance: " << account2.balance << "\n";
    cout << "Enter account choice: ";
    cin >> accountChoice;
    if(accountChoice==1){
        selectedAccount = &account1;
    }
    else if(accountChoice==2){
        selectedAccount = &account2;
    }
    else{
        cout << "Invalid Selection";
        return 0;
    }

    cout << "\nEnter the amount to be deposited in the account: ";
    cin >> amount;
    deposit(*selectedAccount, amount);

    cout << "Do you want to withdraw money> Y or N? ";
    char choice;
    cin >> choice;
    if(choice == 'y' || choice == 'Y'){
        withdraw(*selectedAccount, amount);
    }
    else{
        return 0;
    }

    cout << account1.name << "\n" << account1.accountNumber << "\n" << account1.balance;
    return 0;
}