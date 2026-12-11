#include <iostream>

using namespace std;

char getLetterGrade(double average) {
    if (average >= 90.0) return 'A';
    else if (average >= 80.0) return 'B';
    else if (average >= 70.0) return 'C';
    else if (average >= 60.0) return 'D';
    else return 'F';
}

char getStatus(double average) {
    if (average >= 60.0) return 'P'; // P = Passed, F = Failed
    else return 'F';
}

int main() {
    int numSubjects;

    cout << "=== Student Grade Calculator ===" << endl;
    cout << "Enter number of subjects: ";
    cin >> numSubjects;

    if (numSubjects <= 0) {
        cout << "Invalid number of subjects!" << endl;
        return 0;
    }

    double grade, sum = 0.0;

    for (int i = 1; i <= numSubjects; i++) {
        cout << "Enter mark for subject " << i << " (0 - 100): ";
        cin >> grade;

        if (grade < 0.0 || grade > 100.0) {
            cout << "Invalid mark! Please enter a value between 0 and 100." << endl;
            i--; // إعادة نفس المادة
            continue;
        }

        sum += grade;
    }

    double average = sum / numSubjects;
    char letterGrade = getLetterGrade(average);
    char status = getStatus(average);

    cout << "\n--- Result Summary ---" << endl;
    cout << "Subjects    : " << numSubjects << endl;
    cout << "Total Marks : " << sum << endl;
    cout << "Average     : " << average << endl;
    cout << "Grade       : " << letterGrade << endl;
    cout << "Status      : " << status << " (P = Passed, F = Failed)" << endl;

    return 0;
}
