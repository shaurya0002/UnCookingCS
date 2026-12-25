#include <iostream>
using namespace std;

double celsiusToFahrenheit(double c){
    return ((c*9)/5)+32;
}

int main(){
    double f, c;
    cout << "Enter temperature in degree celsius: "; cin >> c;
    cout << celsiusToFahrenheit(c) << " Fahrenheit";
    return 0;
}