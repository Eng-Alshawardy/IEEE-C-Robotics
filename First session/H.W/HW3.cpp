#include <iostream>
using namespace std;

int main() {
    int second;
    cout << "Enter the time in seconds: ";
    cin >> second;
    int hours = second / 3600;
    int minutes = (second % 3600) / 60;
    int seconds = second % 60;
    cout << "The time is: " << hours << " hours, " 
                            << minutes << " minutes, and " 
                            << seconds << " seconds." << endl;
    cout << "Thank you for using the time converter!" << endl;
    return 0;
}
