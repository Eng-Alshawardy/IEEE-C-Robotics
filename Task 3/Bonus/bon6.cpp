#include <iostream>
using namespace std;

int main() {
    int guess;
    int attempts = 0;

    while (true) {
        cout << "Guess the number (1-100): ";
        cin >> guess;

        attempts++;

        if (guess > 37) {
            cout << "Too high!" << endl;
        } else if (guess < 37) {
            cout << "Too low!" << endl;
        } else {
            cout << "Correct! You needed "
                 << attempts << " attempts." << endl;
            break;
        }
    }

    return 0;
}
