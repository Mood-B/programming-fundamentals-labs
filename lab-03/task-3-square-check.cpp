#include <iostream>
using namespace std;
int main() {
    int number1, number2;
    cout << "Enter the value of first number = ";
    cin >> number1;
    cout << "Enter the value of second number = ";
    cin >> number2;
    if (number2 == number1 * number1) {
        cout << "second number is square of first number ";
    } else {
        cout << "second number is  not square of first number";
    }
}
