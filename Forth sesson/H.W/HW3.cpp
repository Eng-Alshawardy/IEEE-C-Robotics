#include <iostream>
using namespace std;

int maxOfThree(int a, int b, int c) {

    int maximum = a;

    if (b > maximum) {
        maximum = b;
    }

    if (c > maximum) {
        maximum = c;
    }

    return maximum;
}

int main() {
    int a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    int result = maxOfThree(a, b, c);

    cout << "Largest: " << result << endl;

    return 0;
}