#include <iostream>
using namespace std;

int main() {
    int n, x;

    cout << "How many numbers? ";
    cin >> n;

    cout << "Enter number 1: ";
    cin >> x;

    int maxValue = x;
    int minValue = x;

    for (int i = 2; i <= n; i++) {
        cout << "Enter number " << i << ": ";
        cin >> x;

        if (x > maxValue) {
            maxValue = x;
        }

        if (x < minValue) {
            minValue = x;
        }
    }

    cout << "Max = " << maxValue << endl;
    cout << "Min = " << minValue << endl;

    return 0;
}
