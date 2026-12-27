
#include <iostream>
using namespace std;

double calculate(double x, double y, char choice){
    switch(choice){
        case '+':
            return x + y;

        case '-':
            return x - y;

        case '*':
            return x * y;

        case '/':
            if(y == 0){
                cout << "Cannot divide by 0!\n";
                return -1;
            }
            return x / y;

        default:
            return -1;
    }
}

int main(){
    double x, y, result;
    int menuChoice;
    char operation;

    do{
        cout << "\n===== MENU DRIVEN CALCULATOR =====\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> menuChoice;

        if(menuChoice == 5){
            cout << "Exiting calculator...\n";
            break;
        }

        switch(menuChoice){
            case 1:
                operation = '+';
                break;

            case 2:
                operation = '-';
                break;

            case 3:
                operation = '*';
                break;

            case 4:
                operation = '/';
                break;

            default:
                cout << "Invalid menu choice!\n";
                continue;
        }

        cout << "Enter two numbers: ";
        cin >> x >> y;

        result = calculate(x, y, operation);

        if(operation == '/' && y == 0){
            continue;
        }

        cout << "Result: " << result << "\n";

    } while(true);

    return 0;
}
