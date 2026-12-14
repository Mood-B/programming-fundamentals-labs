#include <iostream>
using namespace std;
int main() {
    cout << "while loop :" << endl;
    int countnum = 0;
    int number = 1;
    while (countnum < 100) {
        cout << number << " ";
        number += 2;
        countnum++;
        if (countnum % 10 == 0)
            cout << endl;
        ;
    }
    cout << endl << "do-while loop :" << endl;
    countnum = 0;
    number = 1;
    do {
        cout << number << " ";
        number += 2;
        countnum++;
        if (countnum % 10 == 0)
            cout << endl;
    } while (countnum < 100);
    cout << endl << "for loop :" << endl;
    for (int i = 1; i <= 100; i++) {
        cout << (2 * i - 1) << " ";
        if (i % 10 == 0)
            cout << endl;
        ;
    }
}
