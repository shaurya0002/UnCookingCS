#include <iostream>
using namespace std;

void displayBoard(char board[3][3]){
     for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << board[i][j] << " | ";
        }
        cout << "\n-----------\n";
    }

}

void makeMove(char board[3][3], int position, char symbol){
    int row = (position - 1) / 3;
    int col = (position - 1) % 3;
    board[row][col] = symbol;
}

int main(){
    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };
    int position;
    char currentPlayer = 'X';
    
    return 0;
}