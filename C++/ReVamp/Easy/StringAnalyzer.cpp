#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    int i, j, k;
    int vowelCount = 0;
    int consonantCount = 0;
    int spaceCount = 0;
    string sentence;
    char vowels, consonants;
    cout << "Enter a sentence: ";
    getline(cin, sentence);

    int n = sentence.length();
    cout << "Characters: " << n;
    for(i = 0; i < n; i++){
        if(sentence[i] == 'a' || sentence[i] == 'e' || sentence[i] == 'i' || sentence[i] == 'o' || sentence[i] == 'u' || sentence[i] == 'A' || sentence[i] == 'E' || sentence[i] == 'I' || sentence[i] == 'O' || sentence[i] == 'U'){
            vowelCount++;
        }
    }
    cout << "\nVowels: " << vowelCount;

    for(j = 0; j < n; j++){
        if(isalpha(sentence[j]) && sentence[j] != 'a' && sentence[j] != 'e' && sentence[j] != 'i' && sentence[j] != 'o' && sentence[j] != 'u' && sentence[j] != ' ' && sentence[j] != 'A' && sentence[j] != 'E' && sentence[j] != 'I' && sentence[j] != 'O' && sentence[j] != 'U'){
            consonantCount++;
        }
    }
    cout << "\nConsonants: " << consonantCount;

    for(k = 0; k < n; k++){
        if(sentence[k] == ' '){
            spaceCount++;
        }
    }
    cout << "\nSpace: " << spaceCount;
    return 0;
}