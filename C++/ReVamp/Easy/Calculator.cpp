#include <iostream>
using namespace std;

double calculate(double x, double y, char choices){
    switch(choices){
        case '+':
        return x + y;

        case '-':
        return x-y;

        case '*':
        return x*y;

        case '/':
        if(y==0){
            cout << "Cannot Divide by 0";
            return -1;
        }
        return x/y;

        default:
        cout << "Invalid\n";
        break;
    }
    return -1;
}

int main(){
    double x, y;
    char choices;
    cout << "Enter number X: "; cin >> x;
    cout << "Enter number Y: "; cin >> y;
    cout << "Enter your choice: "; cin >> choices;
    double result = calculate(x, y, choices);
    cout << "The result is: " << result;
    return 0;
}