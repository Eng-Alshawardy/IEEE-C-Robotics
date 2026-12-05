
#include <iostream>
using namespace std;

int main() {
    int choice;
    double value;

    cout << "1) km to m" << endl;
    cout << "2) m to cm" << endl;
    cout << "3) kg to g" << endl;

    cout << "Choose: ";
    cin >> choice;

    cout << "Enter value: ";
    cin >> value;

    switch (choice) {
        case 1:
            cout << value << " km = "
                 << value * 1000 << " m" << endl;
            break;

        case 2:
            cout << value << " m = "
                 << value * 100 << " cm" << endl;
            break;

        case 3:
            cout << value << " kg = "
                 << value * 1000 << " g" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}
