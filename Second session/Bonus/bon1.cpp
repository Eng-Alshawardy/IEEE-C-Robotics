
#include <iostream>
using namespace std;

int main() {
    double temp;

    cout << "Enter temperature: ";
    cin >> temp;
    
    if (temp < 15) 
        cout << "Cold" << endl;
    else if (temp <= 30) 
        cout << "Nice" << endl;
    else 
        cout << "Hot" << endl;


    return 0;
}
