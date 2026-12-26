#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    char answer;
    char correctAnswer[3] = {'A', 'A', 'D'};
    cout << "How much you know shaurya?\n";
    string questions[3] = {
        "Who is my fav artist?\n A)Ken Carson\n B)Playboi Carti\n C)Destroy Lonely\n D)Yeat",
        "What is my fav person?\n A)Yashi\n B)Swarnim\n C)Sanskar\n D)B Singh",
        "What is my Fav Game?\n A)Rocket League\n B)PUBG\n C)Valorant\n D)Fortnite"
    };
    char replay;

    do {
        int pointsCounter = 0;
        for(int i = 0; i < 3; i++){
        cout << "Q" << i+1 << "." << questions[i] << endl;
        cin >> answer;
        answer = toupper(answer);
        if(answer==correctAnswer[i]){
            cout << "\nYour Answer is correct!\n";
            pointsCounter++;
        }
        else{
            cout << "\nIncorrect Answer!\n";
            cout << "Correct Answer is: " << correctAnswer[i];
        }
    }
    double percentage = (double)pointsCounter/3*100;
    cout << "Points: " << pointsCounter;
    cout << "\nKnow a bility Meter: " << percentage << "%\n";
    cout << "Play Again? Y or N: ";
    cin >> replay;
    }
    while(replay == 'Y' || replay == 'y');
}