#include <iostream>
using namespace std;

int main(){
    int arr[100], n, sum = 0;
    cout << "Enter the size of the array: "; cin >> n;
    cout << "Enter the elements in the array: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cout << "The array is: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    
    for(int i = 0; i < n; i++){
        sum = arr[i] + sum;
    }
    cout << "\nSum: " << sum;
    
    cout << "\nAverage: " << sum/n;
}