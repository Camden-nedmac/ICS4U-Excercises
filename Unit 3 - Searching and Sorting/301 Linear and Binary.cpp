#include <iostream>
#include <algorithm>
using namespace std;

void printArr(const int* arr, int startIndex, int endIndex){
    for(int i = startIndex; i <= endIndex; i++){
        cout << arr[i] << " ";
    }
    cout<< endl;
}

int* createRandArray(int size, int low = -50, int high = 50){
    int* arr = new int[size];
    for(int i = 0; i < size; i++){
        arr[i] = (rand() % (high - low)) + low;
    }
    return arr;
}

int linearSearch(const int *arr, int size, int value){
    
    for(int i = 0; i < size; i++){
        printArr(arr, i, size - 1);
        if(arr[i] == value){
            return i;
        }
    }

    return -1;
}

int binarySearch(const int *arr, int size, int value){
    
    int low = 0;
    int high = size - 1;
    int middle = (high + low + 1)/2;

    while(low <= high){
        printArr(arr, low, high);
        //cout << "low: " <<low << "  middle: "<< middle << "  high: "<< high <<endl;
        if(arr[middle] < value){
            // Eliminates bottom half
            low = middle + 1;
            middle = (high + low + 1)/2;
        } else if(arr[middle] > value){
            // Eliminates top half
            high = middle - 1;
            middle = (high + low + 1)/2;
        } else if(arr[middle] == value){
            return middle;
        }
    }
    return -1;

}

int main(){

    srand(time(0));
    int len, value, indexOfValue;
    cin >> len;
    cin >> value;

    int* arr = new int[len];
    for(int i = 0; i < len; i++){
        cin >> arr[i];
    }
    
    sort(arr, arr + len);

    // Linear search
    cout << "Linear Search" <<endl;
    indexOfValue = linearSearch(arr, len, value);
    cout << ((indexOfValue == -1) ? "not found" : "found at index " + to_string(indexOfValue)) << endl;

    cout<<endl;

    // Binary search
    cout << "Binary Search" << endl;
    indexOfValue = binarySearch(arr, len, value);
    cout << ((indexOfValue == -1) ? "not found" : "found at index " + to_string(indexOfValue)) << endl;

    return 0;
}