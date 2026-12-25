#include <iostream>
using namespace std;

int main() {
    // No size inside [], so C++ counts the values
    double voltage[] = {11.5, 12.0, 9.8, 5.0, 3.3, 220.0, 110.0};
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Even index elements: ";
    for (int i = 0; i < size; i += 2) {
        cout << voltage[i] << " ";
    }
    cout << endl;

    cout << "Odd index elements: ";
    for (int i = 1; i < size; i += 2) {
        cout << voltage[i] << " ";
    }
    cout << endl;

    return 0;
}