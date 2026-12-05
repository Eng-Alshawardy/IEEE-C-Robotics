#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a n-digit number: ";
    cin >> n;
    int sum = 0;
    int temp = n;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    cout << "Sum of digits: " << sum << endl;
    return 0;
}


/* 
int main() {
    int n;
    cout << "Enter a n-digit number: ";
    cin >> n;
    int size = sizeof(n) / sizeof(n[0]);
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += n[i];
    }
    return 0;
}
*/