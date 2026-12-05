
#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter your age: ";
    cin >> age;

    if (age < 0) 
        cout << "Invalid age!" << endl;
    else if (age < 5) 
        cout << "Ticket: Free" << endl;
    else if (age <= 12) 
        cout << "Ticket: 20 EGP" << endl;
    else if (age <= 59) 
        cout << "Ticket: 50 EGP" << endl;
    else 
        cout << "Ticket: 25 EGP" << endl;

    return 0;
}
