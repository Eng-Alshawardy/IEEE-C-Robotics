#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a positive number: ";
    cin >> n;

    int count = 0;
    int sum = 0;
    int reversed = 0;

    while (n > 0) {
        int digit = n % 10;

        count++;
        sum += digit;
        reversed = reversed * 10 + digit;

        n /= 10;
    }

    cout << "Digits count = " << count << endl;
    cout << "Digits sum = " << sum << endl;
    cout << "Reversed = " << reversed << endl;

    return 0;
}
