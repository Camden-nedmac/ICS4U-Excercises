#include <iostream>
#include <algorithm>
#include <iterator>
using namespace std;

void printArr(const int* arr, int size, int startIndex){
    for(int i = startIndex; i < size; i++){
        cout << arr[i] << " ";
    }
    cout<< endl;
}

int* createRandArray(int size, int low = -100, int high = 100){
    int* arr = new int[size];
    for(int i = 0; i < size; i++){
        arr[i] = (rand() % (high - low)) + low;
    }
    return arr;
}

int linearSearch(const int *arr, int size, int value){
    
    for(int i = 0; i < size; i++){
        printArr(arr, size, i);
        if(arr[i] == value){
            return i;
        }
    }

    return -1;
}

int main(){

    srand(time(0));
    int len, value;
    cin >> len;
    cout << endl;
    cin >> value;

    int* arr = createRandArray(len);
    sort(arr, arr + len);
    int indexOfValue = linearSearch(arr, len, value);
    cout << indexOfValue;

    return 0;
}