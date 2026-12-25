/*
Question: Write a program to declare an integer array of 10 elements and initialize its first 4 elements. Read the values of the remaining elements from the user, multiply each entered value by 2, and print all elements.
*/

#include <iostream>
using namespace std;

int main() {
    int a[10] = {2, 4, 6, 8};

    for(int i = 4; i < 10; i++) {
        cout << "Enter a number: ";
        cin >> a[i];

        a[i] = a[i] * 2;
    }

    cout << "All elements: ";

    for(int i = 0; i < 10; i++) {
        cout << a[i] << " ";
    }

    return 0;
}