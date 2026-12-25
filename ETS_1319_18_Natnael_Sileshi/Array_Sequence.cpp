#include <iostream>
using namespace std;

int main() {
    int numbers[17];
    numbers[0] = 1;   // first element

    // start at 1, because index 0 already has a value
    for (int i = 1; i < 17; i++) {
        numbers[i] = (numbers[i - 1] + 1) * 2;
    }

    for (int i = 0; i < 17; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}