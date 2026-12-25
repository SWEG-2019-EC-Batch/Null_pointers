/*declare an integer array of 17 elements and initialize the elements using for loop.
given the first element is 1.
the remaining elements are found as previos element + 1 and multiplied by two
*/

#include <iostream>
using namespace std;
#define SIZE 17

int main(){
    int array[SIZE];
    for(int i = 0; i < SIZE; i++){
        if(i == 0){
            array[i] = 1;   
        }
        else{
            int num = (array[i-1] + 1) * 2;
            array[i] = num;
        }
    }
    cout << "The elements of the array are: " << endl;
    for(int i = 0; i < SIZE; i++){
        cout << array[i] << " ";
    }
 


    return 0;
}
