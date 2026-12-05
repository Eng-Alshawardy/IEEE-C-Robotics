
#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Enter the first side: ";
    cin >> a;
    cout << "Enter the second side: ";
    cin >> b;
    cout << "Enter the third side: ";
    cin >> c;

    if (a <= 0 || b <= 0 || c <= 0) 
        cout << "Invalid sides!" << endl;
    else if (a + b <= c || a + c <= b || b + c <= a) 
        cout << "Not a triangle" << endl;
    else if (a == b && b == c) 
        cout << "Equilateral triangle" << endl;
    else if (a == b || a == c || b == c)
        cout << "Isosceles triangle" << endl;
    else 
        cout << "Scalene triangle" << endl;

    return 0;
}
