#include <iostream>
using namespace std;

int main() {
    int temperature1, temperature2, temperature3;

    cout << "Enter first temperature: ";
    cin >> temperature1;

    cout << "Enter second temperature: ";
    cin >> temperature2;

    cout << "Enter third temperature: ";
    cin >> temperature3;

    int diff1 = temperature2 - temperature1;
    int diff2 = temperature3 - temperature2;

    // Check first temperature increase
    if (diff1 > 50) {
        cout << "Warning: Temperature increased too quickly!\n";
    }

    // Check second temperature increase
    if (diff2 > 50) {
        cout << "Reduce fryer heat before taking third reading!\n";
    }

    // Check third temperature increase
    if (temperature3 >= 150 && temperature3 <= 190) {
        cout << "You may start frying the magwinyas.\n";
    } else {
        cout << "Oil is not ready for frying.\n";
    }

    return 0;
}

