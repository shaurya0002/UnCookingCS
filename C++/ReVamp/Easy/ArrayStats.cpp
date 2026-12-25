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

    double average = double(sum/n);
    cout << "\nAverage: " << average;

    int largest, smallest;
    largest = arr[0];
    smallest = arr[0];
    for(int i = 0; i < n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    cout << "\nLargest: " << largest;

     for(int i = 0; i < n; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
        }
    }
    cout << "\nSmallest: " << smallest;
}