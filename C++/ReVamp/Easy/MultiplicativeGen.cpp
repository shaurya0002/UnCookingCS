#include <iostream>
using namespace std;

void multiplicativetable(int x){
    for(int i = 1; i < 11; i++){
        cout << x << " * " << i << " = " << x*i << "\n";
    }
}

int main(){
    int x;
    cout << "Enter a number: "; cin >> x;
    multiplicativetable(x);
    return 0;
}