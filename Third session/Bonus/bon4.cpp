#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a positive number: ";
    cin >> n;

    int maxDigit = 0;

    while (n > 0) {
        int digit = n % 10;

        if (digit > maxDigit) {
            maxDigit = digit;
        }

        n /= 10;
    }

    cout << "Largest digit = " << maxDigit << endl;

    return 0;
}
