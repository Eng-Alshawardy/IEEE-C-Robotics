#include <iostream>
using namespace std;

int main() {
    string name;
    int age;
    cout << "Hello, There!" << endl
    <<"Enter your name: ";
    cin >> name;
    cout << "Enter your birth year: ";
    cin >> age;
    cout << "Hello, " << name << "!" << " You are " << 2026 - age << " years old." << endl;
    return 0;
}
