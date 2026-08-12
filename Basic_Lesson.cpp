#include <iostream>
#include <string>
using namespace std;

int main() {

    // ===== OUTPUT =====

    cout << "Hello World!" << endl;
    cout << "Line 1\nLine 2\n";

    // ===== VARIABLES + OUTPUT =====

    int age = 22;
    string name = "Muhammad";

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;

    // ===== INPUT =====

    int number;

    cout << "Enter a number: ";
    cin >> number;

    cout << "You entered: " << number << endl;

    // ===== MULTIPLE INPUTS =====

    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "A = " << a << endl;
    cout << "B = " << b << endl;

    // ===== STRING INPUT =====

    string fullName;

    cin.ignore();

    cout << "Enter your full name: ";
    getline(cin, fullName);

    cout << "Hello, " << fullName << "!" << endl;

    return 0;
}