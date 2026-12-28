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

bool makeMove(char board[3][3], int position, char symbol){
    int row = (position - 1) / 3;
    int col = (position - 1) % 3;
    if(board[row][col]=='X' || board[row][col]=='O'){
            cout << "Position already occupied\n";
            return false;
        }
        else{
            board[row][col]=symbol;
            return true;
        }
}

bool checkWinner(char board[3][3], char symbol){}

int main(){
    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };
    int position;
    char currentPlayer = 'X';

    while(true){
        displayBoard(board);
        cout << "Player" << currentPlayer << ", enter position: ";
        cin >> position;
        if(position < 1 || position > 9){
            cout << "Invalid Position!\n";
            continue;
        }
        if(makeMove(board, position, currentPlayer)==false){
            continue;
        }

        if(currentPlayer=='X'){
            currentPlayer='O';
        }else {
            currentPlayer='X';
        }
    }
    
    return 0;
}