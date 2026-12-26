#include <iostream>
using namespace std;

bool isPrime(int n){
    if(n <= 1){
        return false;
    }
    for(int i = 2; i < n; i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    cout << "Enter a number to check: "; cin >> n;
    bool result = isPrime(n);
    if(result){
        cout << "\nIs a prime number!";
    }
    else{
        cout << "Not a prime number!";
    }
    return 0;
}