#include <iostream>
using namespace std;

bool checkEvenOdd(int x){
    if(x%2==0){
        return true;
    }
    else{
        return false;
    }
    return -1;
}
int main(){
    int x;
    cout << "Enter a number to check: "; cin >> x;
    bool result = checkEvenOdd(x);
    if(result){
        cout << "Even";
    }
    else{
        cout << "Odd";
    }
    return 0;
}