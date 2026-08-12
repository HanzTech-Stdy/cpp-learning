#include <iostream>
using namespace std;

int main() {

    // ==========================================
    // LESSON 04: CONSTANTS & OPERATORS
    // ==========================================


    // ==========================================
    // 1. CONSTANTS
    // ==========================================

    const double PI = 3.14159;
    const int DAYS_IN_WEEK = 7;

    cout << "PI: " << PI << endl;
    cout << "Days in a week: " << DAYS_IN_WEEK << endl;

    // PI = 3.14; // ERROR
    // A const variable cannot be changed after initialization.


    // ==========================================
    // 2. ARITHMETIC OPERATORS
    // ==========================================

    int a = 10;
    int b = 3;

    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Remainder: " << a % b << endl;


    // ==========================================
    // 3. INTEGER VS DECIMAL DIVISION
    // ==========================================

    int x = 10;
    int y = 3;

    cout << "Integer division: " << x / y << endl;

    double decimalResult = static_cast<double>(x) / y;

    cout << "Decimal division: " << decimalResult << endl;


    // ==========================================
    // 4. ASSIGNMENT OPERATORS
    // ==========================================

    int number = 10;

    number = 20;
    cout << "=: " << number << endl;

    number += 5;
    cout << "+=: " << number << endl;

    number -= 5;
    cout << "-=: " << number << endl;

    number *= 2;
    cout << "*=: " << number << endl;

    number /= 2;
    cout << "/=: " << number << endl;

    number %= 3;
    cout << "%=: " << number << endl;


    // ==========================================
    // 5. COMPARISON OPERATORS
    // ==========================================

    int age = 22;

    cout << "age == 22: " << (age == 22) << endl;
    cout << "age != 18: " << (age != 18) << endl;
    cout << "age > 18: " << (age > 18) << endl;
    cout << "age < 30: " << (age < 30) << endl;
    cout << "age >= 22: " << (age >= 22) << endl;
    cout << "age <= 22: " << (age <= 22) << endl;


    // ==========================================
    // 6. LOGICAL OPERATORS
    // ==========================================

    bool hasID = true;
    bool isAdult = true;

    // AND: both conditions must be true
    cout << "AND: " << (hasID && isAdult) << endl;

    // OR: at least one condition must be true
    cout << "OR: " << (hasID || isAdult) << endl;

    // NOT: reverses true/false
    cout << "NOT: " << (!hasID) << endl;


    // ==========================================
    // 7. INCREMENT AND DECREMENT
    // ==========================================

    int count = 5;

    count++;
    cout << "After ++: " << count << endl;

    count--;
    cout << "After --: " << count << endl;


    // ==========================================
    // 8. PREFIX VS POSTFIX
    // ==========================================

    int n = 5;

    cout << "Postfix: " << n++ << endl;
    cout << "After postfix: " << n << endl;

    cout << "Prefix: " << ++n << endl;
    cout << "After prefix: " << n << endl;


    // ==========================================
    // 9. OPERATOR PRECEDENCE
    // ==========================================

    int result1 = 2 + 3 * 4;
    int result2 = (2 + 3) * 4;

    cout << "Without parentheses: " << result1 << endl;
    cout << "With parentheses: " << result2 << endl;


    return 0;
}