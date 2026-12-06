#include <iostream>
using namespace std;

int power(int base, int exp) {

    int result = 1;

    for (int i = 1; i <= exp; i++) {
        result = result * base;
    }

    return result;
}

int main() {

    for (int i = 0; i <= 10; i++) {

        cout << "2^" << i << " = "
             << power(2, i) << endl;
    }

    return 0;
}