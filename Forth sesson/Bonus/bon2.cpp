#include <iostream>
using namespace std;

int cube(int number) {
    return number * number * number;
}

int main() {

    for (int i = 1; i <= 5; i++) {

        cout << i << " cubed = "
             << cube(i) << endl;
    }

    return 0;
}