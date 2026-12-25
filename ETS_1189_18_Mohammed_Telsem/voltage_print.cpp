#include <iostream>
using namespace std;

int main()
{
    int voltage[] = {12, 15, 18, 21, 24, 27, 30, 33};

    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Elements at even indexes: ";
    for (int i = 0; i < size; i += 2)
    {
        cout << voltage[i] << " ";
    }

    cout << "\nElements at odd indexes: ";
    for (int i = 1; i < size; i += 2)
    {
        cout << voltage[i] << " ";
    }

    return 0;
}