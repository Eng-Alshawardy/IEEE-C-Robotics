#include <iostream>
using namespace std;

int main() {
    int x;
    int count = 0;
    int sum = 0;

    cout << "Enter numbers (0 to stop): ";
    cin >> x;

    while (x != 0) {
        count++;
        sum += x;

        cin >> x;
    }

    cout << "Count = " << count << endl;
    cout << "Sum = " << sum << endl;

    if (count > 0) {
        double average = static_cast<double>(sum) / count;
        cout << "Average = " << average << endl;
    } else {
        cout << "No numbers entered." << endl;
    }

    return 0;
}