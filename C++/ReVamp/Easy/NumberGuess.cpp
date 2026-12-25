#include <iostream>
using namespace std;

int main(){
    int x = 7;
    int choice;
    int attempts = 0;
    cout << "Guess a number: "; cin >> choice;
    while(choice!=x){
        if(choice > x){
            cout << "Too high\n";
            cout << "Guess again: "; cin >> choice;
        }
        else if(choice < x){
            cout << "Too Low\n";
            cout << "Guess again: "; cin >> choice;
        }
        attempts++;
    }
    cout << "Correct you won!\n";
    
    cout << "Number of tries: " << attempts+1;
}