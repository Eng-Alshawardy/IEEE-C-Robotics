#include <iostream>
using namespace std;

double celsiusToFahrenheit(double celsius) {
    double fahrenheit;

    fahrenheit = celsius * 9 / 5 + 32;

    return fahrenheit;
}

int main() {

    for (int celsius = 0; celsius <= 100; celsius += 10) {

        double fahrenheit = celsiusToFahrenheit(celsius);

        cout << celsius << " C = "
             << fahrenheit << " F" << endl;
    }

    return 0;
}
