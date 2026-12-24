/*
    Name: 
    Lab No: 2
    Question No: 6
    file: students-grades.cpp
    Date: 
*/
#include <iostream>
#include <string>
using namespace std;
// Function prototypes
string input(string prompt);
void readStudentData(int studentID[], double studentScore[], int numStudents);
void assignGrades(const double studentScore[], string studentGrade[], int numStudents);
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents);

int main() {
    const int MAX_STUDENTS{10};
    //task 1 Declare arrays to store student IDs, scores, and grades
    int studentID[MAX_STUDENTS];
    double studentScore[MAX_STUDENTS];
    string studentGrade[MAX_STUDENTS];

    
    //task 2 Get the number of students from the user, ensuring it is within the valid range
    int numStudents;
    do {
        cout << "Enter the number of students: ";
        cin >> numStudents;
        cin.ignore();
    } while (0 >= numStudents || numStudents > MAX_STUDENTS);
    // if it is not within the valid range, prompt the user again
    
    //task 3 Use function to read student data from the user
    readStudentData(studentID, studentScore, numStudents);
    
    //task 4 Use function to assign grades based on the scores
    assignGrades(studentScore, studentGrade, numStudents);
    
    //task 5 Use function to print the student data
    printStudentData(studentID, studentScore, studentGrade, numStudents);
    
    cout << "Goodbye\n" << endl;
    return 0;
}

string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
    string value;
    cout << prompt;
    getline(cin, value); // Get the input from the user as a string
    return value;
}
void readStudentData(int studentID[], double studentScore[], int numStudents) {
    // Function to read student data from the user
    // Loop through each student and get their ID and score
    // task 6
    for (int i = 0; i < numStudents; i++)  {
        cout << "Student " << i + 1 << " ID ";
        studentID[i] = stoi(input(""));
        cout << "Student " << i + 1 << " score ";
        studentScore[i] = stoi(input(""));
    }
    
}
void assignGrades(const double studentScore[], string studentGrade[], int numStudents) {
    // Function to assign grades to students based on their scores
    // Loop through each student and assign a grade based on their score
    // task 7
    for (int i = 0; i < numStudents; i++) {
        int score = studentScore[i];
        if (score >= 90) {
            studentGrade[i] = "A";
        } else if (score >= 85 ) {
            studentGrade[i] = "B+";
        } else if (score >= 80 ) {
            studentGrade[i] = "B";
        } else if (score >= 75 ) {
            studentGrade[i] = "C+";
        } else if (score >= 70 ) {
            studentGrade[i] = "C";
        } else if (score >= 65 ) {
            studentGrade[i] = "D+";
        } else if (score >= 60 ) {
            studentGrade[i] = "D";
        } else {
            studentGrade[i] = "F";
        }
    }
    
}
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents) {
    // Function to print student data in a tabular format
    // task 8
    cout << "Student Data" << endl;
    for (int i = 0; i < numStudents; i++) {
        cout << studentID[i] << "  " << studentScore[i] << "   " << studentGrade[i] << endl;
    }
    
}