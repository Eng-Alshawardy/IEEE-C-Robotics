#include <iostream>
using namespace std;

int main() {
    int price, quantity;
    cout << "Enter the price of the item: ";
    cin >> price;
    cout << "Enter the quantity of the item: ";
    cin >> quantity;
    cout << "The total cost is: " << price * quantity << endl;
    cout << "The total cost with VAT is: " << price * quantity * 1.14 << endl;
    cout << "Thank you for shopping with us!" << endl;
}
