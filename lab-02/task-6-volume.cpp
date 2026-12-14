#include <iostream>
using namespace std;
int main() {
    double length, width, height;
    int volume;
    cout << "Enter Length: ";
    cin >> length;
    cout << "Enter Height: ";
    cin >> height;
    cout << "Enter Width: ";
    cin >> width;
    volume = length * height * width;
    cout << "the volume is: " << volume << endl;
}
