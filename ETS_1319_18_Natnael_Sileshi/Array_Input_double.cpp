#include <iostream>
using namespace std;

int main() {
    // first four are given, the other six start as 0
    int numbers[10] = {5, 10, 15, 20};

    // read the rest (index 4 to 9) and multiply by 2
    for (int i = 4; i < 10; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> numbers[i];
        numbers[i] = numbers[i] * 2;
    }

    // print all the elements
    cout << "All elements: ";
    for (int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}