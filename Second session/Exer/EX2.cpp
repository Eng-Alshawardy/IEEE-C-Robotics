#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter numbers 1: ";
    cin >> a;
    cout << "Enter numbers 2: ";
    cin >> b;
    if (a > b) 
    cout << "Larger: " << a << endl;
    else if (b > a) 
    cout << "Larger: " << b << endl;
    else 
    cout << "Equal" << endl;
    return 0;
}