#include <iostream>
#include <string>
using namespace std;

struct Student{
    string name;
    int rollNumber;
    double marks;
};

void addStudent(Student students[100], int &count){
    cout << "Enter the name of the student: ";
    getline(cin, students[count].name);
    cout << "Enter the roll Number: ";
    cin >> students[count].rollNumber;
    cout << "Enter the marks of the student: ";
    cin >> students[count].marks;
    cin.ignore();
    count++;
}

void displayStudents(Student students[100], int count){
    for(int i = 0; i < count; i++){
        cout << "Student's Name: " << students[i].name;
        cout << "Student's Roll Number: " << students[i].rollNumber;
        cout << "Student's Marks: " << students[i].marks;
    }
}

int main(){
    Student students[100];
    int count = 0;
    int choice;

    do{
        cout << "\n===== STUDENT RECORD MANAGER =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice){
            case 1:
                if(count < 100){
                    addStudent(students, count);
                }
                else{
                    cout << "Student storage is full!\n";
                }
                break;

            case 2:
                if(count > 0){
                    displayStudents(students, count);
                }
                else{
                    cout << "No student records found!\n";
                }
                break;

            case 3:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 3);

    return 0;
}