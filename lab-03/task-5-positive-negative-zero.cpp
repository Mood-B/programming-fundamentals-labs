#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter the number : ";
    cin >> num;
    if (num == 0) {
        cout << "The entered number is Zero.";
    } else if (num > 0) {
        cout << "The entered number Is Positive. ";

    } else {
        cout << "The entered number Is Negative. ";
    }
}
