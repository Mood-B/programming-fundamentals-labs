#include <iostream>
using namespace std;
void printMultiples(int num, int count, char choice) {
    if (choice == 'e' || choice == 'E') {
        for (int i = 2; i <= count; i += 2) {
            cout << num << " * " << i << " = " << num * i << endl;
        }
    } else if (choice == 'o' || choice == 'O') {
        for (int i = 1; i <= count; i += 2) {
            cout << num << " * " << i << " = " << num * i << endl;
        }
    } else {
        cout << "Wrong choice ! Enter 'e' for even or 'o' for odd." << endl;
    }
}
int main() {
    int number, total;
    char option;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Enter total multiples : ";
    cin >> total;
    cout << "Enter multiples type (e for even, o for odd): ";
    cin >> option;
    printMultiples(number, total, option);
}
