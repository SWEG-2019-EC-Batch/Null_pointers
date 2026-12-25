/*
Question: Write a program to declare an integer array of 17 elements and initialize the elements using a for loop. Given that the first element is 1, the remaining elements are found by adding 1 to the previous element and multiplying the result by 2.
*/

#include <iostream>
using namespace std;

int main() {
    int numbers[17];

    numbers[0] = 1;

    for(int i = 1; i < 17; i++) {
        numbers[i] = (numbers[i - 1] + 1) * 2;
    }

    for(int i = 0; i < 17; i++) {
        cout << numbers[i] << " ";
    }

    return 0;
}