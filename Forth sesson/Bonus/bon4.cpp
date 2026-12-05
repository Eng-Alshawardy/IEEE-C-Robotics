#include <iostream>
using namespace std;

void printHollowSquare(int n) {

    for (int row = 1; row <= n; row++) {

        for (int col = 1; col <= n; col++) {

            if (row == 1 || row == n ||
                col == 1 || col == n) {

                cout << "*";
            }
            else {
                cout << " ";
            }
        }

        cout << endl;
    }
}

int main() {
    int n;

    cout << "Enter n: ";
    cin >> n;

    printHollowSquare(n);

    return 0;
}