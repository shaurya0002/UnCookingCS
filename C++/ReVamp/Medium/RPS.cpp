#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    int playerChoice;
    int computerChoice = rand() % 3 + 1;
    cout << "=====ROCK-PAPER-SCISSORS=====\n";
    cout << "Enter your choice: \n";
    cout << "1. Rock\n 2. Paper\n 3. Scissors\n";
    cin >> playerChoice;

    if(playerChoice==computerChoice){
        cout << "Draw!\n";
    }
    else if(playerChoice==1 && computerChoice==3 || playerChoice==2 && computerChoice==1 || playerChoice==3 && computerChoice==2){
        cout << "Player wins!\n";
    }
    else {
        cout << "Computer Wins!\n";
    }
    return 0;
}