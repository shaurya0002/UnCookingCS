#include <iostream>
#include <string>
using namespace std;

struct BankAccount {
    string name;
    int accountNumber;
    double balance;
};

int main(){
    BankAccount account1 = {"Shaurya Pandey", 002, 3000};
    cout << account1.name << "\n" << account1.accountNumber << "\n" << account1.balance;
}