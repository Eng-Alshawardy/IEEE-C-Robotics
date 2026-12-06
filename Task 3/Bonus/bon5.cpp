#include <iostream>
using namespace std;

int main() {
    int n;
    int isPrime = 1;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 2) {
        isPrime = 0;
    } else {
        for (int i = 2; i < n; i++) {

            if (n % i == 0) {
                isPrime = 0;
                break;
            }

        }
    }

    if (isPrime == 1) {
        cout << n << " is prime" << endl;
    } else {
        cout << n << " is not prime" << endl;
    }

    return 0;
}
