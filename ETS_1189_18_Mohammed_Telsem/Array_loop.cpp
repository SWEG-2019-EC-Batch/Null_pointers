#include <iostream>
using namespace std;

int main()
{
    int arr[17];

    arr[0] = 1;

    for (int i = 1; i < 17; i++)
    {
        arr[i] = (arr[i - 1] + 1) * 2;
    }

    cout << "Array elements: ";

    for (int i = 0; i < 17; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}