#include <iostream>
using namespace std;
int main() {
    for (int i = 5; i >= 1; i--) {
        for (char M = 1; M <= i; M++) {
            cout << "*";
        }
        cout << endl;
    }
}
