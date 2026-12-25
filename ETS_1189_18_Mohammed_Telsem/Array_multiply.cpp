#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {2, 4, 6, 8};

    for (int i = 4; i < 10; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
        arr[i] = arr[i] * 2;
    }

    cout << "All array elements: ";

    for (int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}