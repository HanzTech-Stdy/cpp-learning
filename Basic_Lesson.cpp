#include <iostream>
#include <string>
using namespace std;

int main() {

    // ==========================================
    // LESSON 03: DATA TYPES & VARIABLES
    // ==========================================

    // ----- INTEGER -----
    int age = 22;
    int number = 100;

    cout << "Age: " << age << endl;
    cout << "Number: " << number << endl;


    // ----- FLOAT -----
    float temperature = 36.5f;

    cout << "Temperature: " << temperature << endl;


    // ----- DOUBLE -----
    double pi = 3.1415926535;

    cout << "Pi: " << pi << endl;


    // ----- CHARACTER -----
    char grade = 'A';

    cout << "Grade: " << grade << endl;


    // ----- BOOLEAN -----
    bool isStudent = true;

    cout << "Is student: " << isStudent << endl;

    // bool normally displays:
    // true  -> 1
    // false -> 0


    // ----- STRING -----
    string name = "Muhammad";

    cout << "Name: " << name << endl;


    // ----- VARIABLE DECLARATION -----

    int x;          // Declaration
    x = 50;         // Assignment

    cout << "X: " << x << endl;


    // ----- VARIABLE INITIALIZATION -----

    int a = 10;
    int b(20);
    int c{30};

    cout << a << endl;
    cout << b << endl;
    cout << c << endl;


    // ----- CHANGING A VARIABLE -----

    int score = 50;

    cout << "Original score: " << score << endl;

    score = 80;

    cout << "New score: " << score << endl;


    // ----- MULTIPLE VARIABLES -----

    int first = 10, second = 20, third = 30;

    cout << first << endl;
    cout << second << endl;
    cout << third << endl;


    // ----- TYPE CONVERSION -----

    int integerNumber = 10;
    double decimalNumber = 3.5;

    double result = integerNumber + decimalNumber;

    cout << "Result: " << result << endl;


    // ----- EXPLICIT TYPE CASTING -----

    double price = 19.99;

    int wholePrice = static_cast<int>(price);

    cout << "Original price: " << price << endl;
    cout << "Converted price: " << wholePrice << endl;


    // ----- CHECK SIZE OF DATA TYPES -----

    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
    cout << "Size of float: " << sizeof(float) << " bytes" << endl;
    cout << "Size of double: " << sizeof(double) << " bytes" << endl;
    cout << "Size of char: " << sizeof(char) << " byte" << endl;
    cout << "Size of bool: " << sizeof(bool) << " byte" << endl;


    return 0;
}