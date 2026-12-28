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

bool checkWinner(char board[3][3], char symbol){

    // Check horizontal rows
    for(int i = 0; i < 3; i++){
        if(board[i][0] == symbol &&
           board[i][1] == symbol &&
           board[i][2] == symbol){
            return true;
        }
    }

    // Check vertical columns
    for(int j = 0; j < 3; j++){
        if(board[0][j] == symbol &&
           board[1][j] == symbol &&
           board[2][j] == symbol){
            return true;
        }
    }

    // Check diagonal (top-left to bottom-right)
    if(board[0][0] == symbol &&
       board[1][1] == symbol &&
       board[2][2] == symbol){
        return true;
    }

    // Check diagonal (top-right to bottom-left)
    if(board[0][2] == symbol &&
       board[1][1] == symbol &&
       board[2][0] == symbol){
        return true;
    }

    return false;
}

int main(){
    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };
    int position;
    char currentPlayer = 'X';
    int move = 0;

    while(true){
        displayBoard(board);
        cout << "Player " << currentPlayer << ", enter position: ";
        cin >> position;
        if(position < 1 || position > 9){
            cout << "Invalid Position!\n";
            continue;
        }
        if(makeMove(board, position, currentPlayer)==false){
            continue;
        }

        if(checkWinner(board, currentPlayer)){
            displayBoard(board);
            cout << "Player: " << currentPlayer << " Wins!\n";
            break;
        }

        move++;

        if(move==9){
            displayBoard(board);
            cout << "Its a draw!";
            break;
        }

        if(currentPlayer=='X'){
            currentPlayer='O';
        }else {
            currentPlayer='X';
        }
    }
    
    return 0;
}