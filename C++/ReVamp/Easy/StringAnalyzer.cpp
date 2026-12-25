#include <iostream>
#include <string>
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
        if(sentence[i] == 'a' || sentence[i] == 'e' || sentence[i] == 'i' || sentence[i] == 'o' || sentence[i] == 'u'){
            vowelCount++;
        }
    }
    cout << "\nVowels: " << vowelCount;

    for(j = 0; j < n; j++){
        if(sentence[j] != 'a' && sentence[j] != 'e' && sentence[j] != 'i' && sentence[j] != 'o' && sentence[j] != 'u' && sentence[j] != ' '){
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