#include <iostream>
using namespace std;
int main() {
    int marks[10];
    int total = 0, average;
    cout << "Enter 10 Marks: ";
    for (int i = 0; i < 10; i++) {
        cin >> marks[i];
    }
    for (int i = 0; i < 10; i++) {
        total += marks[i];
    }
    average = total / 10;
    cout << "Total= " << total << endl;
    cout << "Average= " << average << endl;
}
