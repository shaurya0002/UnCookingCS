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
    if(amount > account.balance){
        cout << "Insufficient funds!\n";
        return;
    }
    account.balance -= amount;
    cout << "Withdrawn Successfully\n";
    cout << "Updated Balance: " << account.balance << "\n";
}

int main(){
    double amount;
    int accountChoice, choice;
    BankAccount account1 = {"Shaurya Pandey", 2002, 3000};
    BankAccount account2 = {"Yashi Gupta", 2003, 7000};
    BankAccount *selectedAccount;

    cout << "\n=====BANK SIMULATOR=====\n";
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
    while(true){
        cout << "\n=====BANKING OPTIONS=====\n";
        cout << "Account holder: " << selectedAccount->name << "\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";

        cout << "Enter a choice: ";
        cin >> choice;
        switch(choice){
            case 1:
            cout << "Current Balance: " << selectedAccount->balance << "\n";
            break;

            case 2:
            cout << "Enter the amount of money to be deposited: ";
            cin >> amount;
            deposit(*selectedAccount, amount);
            break;

            case 3:
            cout << "Enter the amount of money to withdraw: ";
            cin >> amount;
            withdraw(*selectedAccount, amount);
            break;

            case 4:
            cout << "Thankyou for using our banking system!\n";
            return 0;

            default:
            cout << "Invalid choice!\n";
            break;
        }
    }
    return 0;
}