#include <iostream>
using namespace std;

int main() {

    // ==========================================
    // LESSON 06: LOOPS
    // ==========================================


    // ==========================================
    // 1. FOR LOOP
    // ==========================================

    // Structure:
    //
    // for (initialization; condition; update) {
    //     code
    // }

    for (int i = 1; i <= 5; i++) {
        cout << "Hello " << i << endl;
    }


    // ==========================================
    // 2. COUNTING UP
    // ==========================================

    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
    }

    cout << endl;


    // ==========================================
    // 3. COUNTING DOWN
    // ==========================================

    for (int i = 10; i >= 1; i--) {
        cout << i << " ";
    }

    cout << endl;


    // ==========================================
    // 4. DIFFERENT INCREMENT VALUES
    // ==========================================

    for (int i = 0; i <= 20; i += 2) {
        cout << i << " ";
    }

    cout << endl;


    // ==========================================
    // 5. WHILE LOOP
    // ==========================================

    int count = 1;

    while (count <= 5) {
        cout << "Count: " << count << endl;
        count++;
    }


    // ==========================================
    // 6. DO-WHILE LOOP
    // ==========================================

    int number = 1;

    do {
        cout << "Number: " << number << endl;
        number++;
    }
    while (number <= 5);


    // ==========================================
    // 7. DIFFERENCE BETWEEN WHILE AND DO-WHILE
    // ==========================================

    int x = 10;

    // The condition is false immediately,
    // so this loop runs ZERO times.

    while (x < 5) {
        cout << "While loop" << endl;
    }


    // The condition is false,
    // but the code runs ONCE before checking it.

    do {
        cout << "Do-while loop runs once." << endl;
    }
    while (x < 5);


    // ==========================================
    // 8. SUMMING NUMBERS
    // ==========================================

    int sum = 0;

    for (int i = 1; i <= 10; i++) {
        sum += i;
    }

    cout << "Sum from 1 to 10: " << sum << endl;


    // ==========================================
    // 9. MULTIPLICATION TABLE
    // ==========================================

    int table = 5;

    for (int i = 1; i <= 10; i++) {
        cout << table << " x " << i
             << " = " << table * i << endl;
    }


    // ==========================================
    // 10. NESTED LOOPS
    // ==========================================

    for (int row = 1; row <= 3; row++) {

        for (int column = 1; column <= 5; column++) {
            cout << "* ";
        }

        cout << endl;
    }


    // ==========================================
    // 11. NESTED LOOP WITH NUMBERS
    // ==========================================

    for (int row = 1; row <= 3; row++) {

        for (int column = 1; column <= 5; column++) {
            cout << column << " ";
        }

        cout << endl;
    }


    // ==========================================
    // 12. LOOP THROUGH A RANGE
    // ==========================================

    int start = 1;
    int end = 20;

    for (int i = start; i <= end; i++) {

        if (i % 2 == 0) {
            cout << i << " is even" << endl;
        }
    }


    // ==========================================
    // 13. INFINITE LOOP
    // ==========================================

    /*
    Be careful with loops where the condition
    never becomes false.

    Example:

    int i = 1;

    while (i <= 5) {
        cout << i << endl;
        // i is never increased
    }

    This would continue forever.
    */


    // ==========================================
    // 14. LOOP WITH USER INPUT
    // ==========================================

    int input;

    cout << "Enter a number from 1 to 5: ";
    cin >> input;

    while (input < 1 || input > 5) {

        cout << "Invalid number. Try again: ";
        cin >> input;
    }

    cout << "You entered: " << input << endl;


    return 0;
}