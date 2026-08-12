#include <iostream>
using namespace std;

int main() {

    // ==========================================
    // LESSON 05: SELECTION
    // ==========================================


    // ==========================================
    // 1. IF
    // ==========================================

    int age = 20;

    if (age >= 18) {
        cout << "You are an adult." << endl;
    }


    // ==========================================
    // 2. IF / ELSE
    // ==========================================

    int number = 7;

    if (number % 2 == 0) {
        cout << "The number is even." << endl;
    }
    else {
        cout << "The number is odd." << endl;
    }


    // ==========================================
    // 3. IF / ELSE IF / ELSE
    // ==========================================

    int score = 75;

    if (score >= 80) {
        cout << "Grade: A" << endl;
    }
    else if (score >= 70) {
        cout << "Grade: B" << endl;
    }
    else if (score >= 60) {
        cout << "Grade: C" << endl;
    }
    else if (score >= 50) {
        cout << "Grade: D" << endl;
    }
    else {
        cout << "Grade: F" << endl;
    }


    // ==========================================
    // 4. MULTIPLE CONDITIONS
    // ==========================================

    int studentAge = 20;
    bool hasStudentCard = true;

    if (studentAge >= 18 && hasStudentCard) {
        cout << "Student discount available." << endl;
    }
    else {
        cout << "Student discount unavailable." << endl;
    }


    // ==========================================
    // 5. NESTED IF
    // ==========================================

    int userAge = 20;
    bool hasID = true;

    if (userAge >= 18) {

        cout << "You are old enough." << endl;

        if (hasID) {
            cout << "ID verified." << endl;
        }
        else {
            cout << "ID required." << endl;
        }

    }
    else {
        cout << "You are under 18." << endl;
    }


    // ==========================================
    // 6. SWITCH
    // ==========================================

    int day = 3;

    switch (day) {

        case 1:
            cout << "Monday" << endl;
            break;

        case 2:
            cout << "Tuesday" << endl;
            break;

        case 3:
            cout << "Wednesday" << endl;
            break;

        case 4:
            cout << "Thursday" << endl;
            break;

        case 5:
            cout << "Friday" << endl;
            break;

        case 6:
            cout << "Saturday" << endl;
            break;

        case 7:
            cout << "Sunday" << endl;
            break;

        default:
            cout << "Invalid day." << endl;
    }


    // ==========================================
    // 7. SWITCH WITH CHAR
    // ==========================================

    char grade = 'B';

    switch (grade) {

        case 'A':
            cout << "Excellent!" << endl;
            break;

        case 'B':
            cout << "Good!" << endl;
            break;

        case 'C':
            cout << "Average." << endl;
            break;

        case 'D':
            cout << "Pass." << endl;
            break;

        case 'F':
            cout << "Fail." << endl;
            break;

        default:
            cout << "Invalid grade." << endl;
    }


    // ==========================================
    // 8. TERNARY OPERATOR
    // ==========================================

    int temperature = 30;

    string result = (temperature > 25)
                    ? "Hot"
                    : "Not hot";

    cout << result << endl;


    // ==========================================
    // 9. TERNARY WITH NUMBERS
    // ==========================================

    int a = 10;
    int b = 20;

    int larger = (a > b) ? a : b;

    cout << "Larger number: " << larger << endl;


    return 0;
}