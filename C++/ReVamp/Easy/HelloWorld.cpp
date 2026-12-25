#include <iostream>
#include <string>
using namespace std;

int main(){
    int age;
    string name, branch;
    cout << "Enter your Name: ";
    getline(cin, name);
    cout << "Enter your branch: ";
    cin >> branch;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Name: " << name;
    cout << "\nBranch: " << branch;
    cout << "\nAge: " << age;
    cout << "\n I want to become a good computer science Engineer";
    return 0;
}