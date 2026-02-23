#include <iostream>
using namespace std;

// calculate sum of all marks
int calculateTotal(int marks[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return sum;
}

// calculate percentage
float calculatePercentage(int total, int n) {
    return (float)total / n;
}

// determine grade
char calculateGrade(float percentage) {
    if (percentage >= 90) return 'A';
    else if (percentage >= 75) return 'B';
    else if (percentage >= 60) return 'C';
    else if (percentage >= 40) return 'D';
    else return 'F';
}

// check pass or fail
string calculateResult(int marks[], int n) {
    for (int i = 0; i < n; i++) {
        if (marks[i] < 40) {
            return "FAIL";
        }
    }
    return "PASS";
}

int main() {

    // student details
    string name;
    int n;

    cout << "STUDENT RESULT SYSTEM\n\n";

    cout<<"Enter Student Name: ";
    getline(cin, name);

    // input number of subjects
    cout << "Enter number of subjects: ";
    cin >> n;

    // validate subject count
    while (n <= 0) {
        cout << "Number of subjects must be at least 1. Enter again: ";
        cin >> n;
    }
    cin.ignore(); // clear input buffer

    // subject names and marks
    string subjects[n];
    int marks[n];

    // input subjects and marks
    for (int i = 0; i < n; i++) {

        // subject name (supports spaces)
        cout << "\nEnter subject " << i + 1 << " name: ";
        getline(cin, subjects[i]);

        // validate marks
        while (true) {
            cout << "Enter marks for " << subjects[i] << ": ";
            cin >> marks[i];

            if (marks[i] >= 0 && marks[i] <= 100)
                break;

            cout << "Invalid marks. Enter again.\n";
        }
        cin.ignore(); // prepare for next getline
    }

    // calculations
    int total = calculateTotal(marks, n);
    float percentage = calculatePercentage(total, n);
    char grade = calculateGrade(percentage);
    string result = calculateResult(marks, n);

    // performance status
    string status;
    if (percentage >= 75) status = "Excellent";
    else if (percentage >= 60) status = "Good";
    else if (percentage >= 40) status = "Average";
    else status = "Needs Improvement";

    // display student result
    cout << "\nStudent Name: " << name << endl;
    cout << "Subjects and Marks:\n";

    for (int i = 0; i < n; i++) {
        cout << subjects[i] << ": " << marks[i] << endl;
    }

    // final summary
    cout << "\nTotal Marks: " << total << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Grade: " << grade << endl;
    cout << "Result: " << result << endl;
    cout << "Status: " << status << endl;

    // strong subjects
    int strongCount = 0;
    cout << "\nStrong Subjects: ";
    for (int i = 0; i < n; i++) {
        if (marks[i] >= 75) {
            cout << subjects[i] << " ";
            strongCount++;
        }
    }
    if (strongCount == 0) {
        cout << name << " has no strong subjects";
    }

    // weak subjects
    int weakCount = 0;
    cout << "\nWeak Subjects: ";
    for (int i = 0; i < n; i++) {
        if (marks[i] < 40) {
            cout << subjects[i] << " ";
            weakCount++;
        }
    }
    if (weakCount == 0) {
        cout << name << " has no weak subjects";
    }

    return 0;
}