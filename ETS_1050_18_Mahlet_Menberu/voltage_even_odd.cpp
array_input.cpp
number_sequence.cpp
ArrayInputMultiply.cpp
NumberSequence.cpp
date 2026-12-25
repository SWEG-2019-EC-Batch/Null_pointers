/* Question: Write a program that declares and initializes an array named voltage. The array size is determined by the initialized values provided. Print the elements stored at even and odd indexes on separate lines.
*/

#include <iostream>
using namespace std;

int main() {
    int voltage[] = {10, 20, 30, 40, 50, 60};

    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Even indexes: ";
    for(int i = 0; i < size; i++) {
        if(i % 2 == 0)
            cout << voltage[i] << " ";
    }

    cout << "\nOdd indexes: ";
    for(int i = 0; i < size; i++) {
        if(i % 2 != 0)
            cout << voltage[i] << " ";
    }

    return 0;
}