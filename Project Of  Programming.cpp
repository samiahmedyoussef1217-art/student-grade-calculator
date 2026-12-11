// Project Of  Programming.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// دالة لحساب التقدير بناءً على المتوسط
string getLetterGrade(double average) {
    if (average >= 90.0) return "A";
    else if (average >= 80.0) return "B";
    else if (average >= 70.0) return "C";
    else if (average >= 60.0) return "D";
    else return "F";
}

// دالة لتحديد حالة النجاح أو الرسوب
string getStatus(double average) {
    if (average >= 60.0) return "Passed";
    else return "Failed";
}

int main() {
    string studentName;
    int numSubjects;

    cout << "=== Student Grade Calculator ===" << endl;
    cout << "Enter student name: ";
    getline(cin >> ws, studentName);

    // التأكد من أن عدد المواد رقم صحيح وموجب
    do {
        cout << "Enter number of subjects (1 or more): ";
        cin >> numSubjects;

        if (cin.fail() || numSubjects <= 0) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Please enter a positive integer." << endl;
            numSubjects = 0;
        }
    } while (numSubjects <= 0);

    double sum = 0.0;

    // إدخال درجات كل مادة والتحقق من صحتها (من 0 إلى 100)
    for (int i = 1; i <= numSubjects; i++) {
        double grade;
        while (true) {
            cout << "Enter mark for subject " << i << " (0 - 100): ";
            cin >> grade;

            if (!cin.fail() && grade >= 0.0 && grade <= 100.0) {
                sum += grade;
                break;
            }
            else {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid mark! Enter a number between 0 and 100." << endl;
            }
        }
    }

    double average = sum / numSubjects;
    string letterGrade = getLetterGrade(average);
    string status = getStatus(average);

    // عرض النتيجة النهائية
    cout << "\n--- Result Summary ---" << endl;
    cout << "Student Name : " << studentName << endl;
    cout << "Subjects     : " << numSubjects << endl;
    cout << "Total Marks  : " << fixed << setprecision(2) << sum << endl;
    cout << "Average      : " << fixed << setprecision(2) << average << "%" << endl;
    cout << "Grade        : " << letterGrade << endl;
    cout << "Status       : " << status << endl;

    return 0;
}
