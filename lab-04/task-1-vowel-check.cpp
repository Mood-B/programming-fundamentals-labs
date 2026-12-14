#include <iostream>
using namespace std;
int main() {
    char character;
    cout << "Enter a character : ";
    cin >> character;
    if (character == 'a' || character == 'A' || character == 'e' || character == 'E' ||
        character == 'i' || character == 'I' || character == 'o' || character == 'O' ||
        character == 'u' || character == 'U') {
        cout << character << " is a vowel" << endl;
    } else {
        cout << character << " is not a vowel" << endl;
    }
}
