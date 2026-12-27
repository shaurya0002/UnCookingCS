    #include <iostream>
    #include <cstdlib>
    #include <ctime>
    #include <string>
    using namespace std;

    int main(){
        srand(time(0));
        string characters =  "abcdefghijklmnopqrstuvwxyz"
            "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
            "1234567890"
            "!@#$%^&*";
        int n;
        string password;
        cout << "=====PASSWORD GENERATOR=====\n";
        cout << "Enter the length of the password: ";
        cin >> n;
        cout << "The length is: " << n << "\n";

        if(n==0){
            cout << "Invalid password length!";
            return 0;
        }
        
        for(int i = 0; i < n; i++){
            int index = rand() % characters.length();
            char randomChar = characters[index];
            password += randomChar;
        }
        cout << password;

    }