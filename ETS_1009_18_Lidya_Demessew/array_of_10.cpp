/* Initializes an array of 10 integers with 4 preset values, 
reads and doubles the remaining 6 from user input, 
and prints all elements.
*/
int main(){

    const int SIZE = 10;
    int arrays[SIZE] = {12, 24, 48, 60};

    for(int i = 4; i < SIZE; i++){
        cout << "Enter number " << i + 1 << endl;
        cin >> arrays[i];
        arrays[i] *= 2;
    }
    cout << "all the array elements are: ";
    for(int i = 0; i < SIZE; i++){
        cout << " " << arrays[i];
    }
    cout << endl;

    return 0;
}
