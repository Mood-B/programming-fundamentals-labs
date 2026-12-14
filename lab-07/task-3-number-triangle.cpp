#include <iostream>
using namespace std;
int main() {
    int rows;
    cout << "Add Number For Rows: ";
    cin >> rows;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
            cout << j << " ";
        cout << endl;
    }
}
