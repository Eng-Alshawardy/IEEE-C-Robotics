#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter numbers 1: ";
    cin >> a;
    cout << "Enter numbers 2: ";
    cin >> b;
    cout << "Enter numbers 3: ";
    cin >> c;
    if (a >= b && a >= c) 
    cout << "Largest: " << a << endl;
    else if (b >= a && b >= c) 
    cout << "Largest: " << b << endl;
    else 
    cout << "Largest: " << c << endl;
    return 0;
}