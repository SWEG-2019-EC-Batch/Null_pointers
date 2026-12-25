// prints voltage values from an array grouped by even and odd indices

#include <iostream>
using namespace std;

int main() {
    double Voltage[] = {1.2, 2.5, 3.7, 4.9, 5.6};
    int length = sizeof(Voltage) / sizeof(Voltage[0]);

    cout << "Even index voltages:" << endl;
    for (int i = 0; i < length; i++) {
        if (i % 2 == 0) {
            cout << "Voltage at even index " << i << " is: " << Voltage[i] << endl;
        }
    }

    cout << "\nOdd index voltages:" << endl;
    for (int i = 0; i < length; i++) {
        if (i % 2 != 0) {
            cout << "Voltage at odd index " << i << " is: " << Voltage[i] << endl;
        }
    }

    return 0;
}
