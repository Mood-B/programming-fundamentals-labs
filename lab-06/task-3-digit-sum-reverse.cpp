#include <iostream>
using namespace std;
int main() {
    int num, total = 0, reversed = 0;
    cout << "Please enter a number: ";
    cin >> num;
    int n = num;
    if (n < 0) {
        n = n * -1;
    }
    while (n != 0) {
        int lastDigit = n % 10;
        total = total + lastDigit;
        reversed = reversed * 10 + lastDigit;
        n = n / 10;
    }
    cout << "Total of digits: " << total << endl;
    cout << "Number in reverse: " << reversed << endl;
}
