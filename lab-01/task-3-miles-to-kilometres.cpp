#include <iostream>
using namespace std;

int main() {
    double miles, km;
    cout << "Enter distance in miles : ";
    cin >> miles;
    km = miles * 1.609;
    cout << miles << " miles is equal to " << km << " kilometres " << endl;
    return 0;
}
