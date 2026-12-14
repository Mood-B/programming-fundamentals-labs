#include <iostream>
#include <string>
using namespace std;
int main() {
    int number;
    string result;
    cout << "Enter A Number: ";
    cin >> number;
    result = (number % 2 == 0) ? "Even" : "Odd";
    cout << "The result is " << result;
}
