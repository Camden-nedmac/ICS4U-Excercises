#include <iostream>
#include <vector>
using namespace std;

// 1.
// 2. The array would be sorted alphabetically in reverse
void selectionSortStrings(vector<string> &array){
    int size = array.size();

    for(int i = size - 1; i >= 0; i--){
        for(string s : array){cout << s << " ";} cout << endl;

        int currentMaxIndex = i;
        // find index of the next biggest value
        for(int j = i - 1; j >= 0; j--)
        {
            if(array[j][0] > array[currentMaxIndex][0]){
                currentMaxIndex = j;
            }
        }
        // move the next greatest value to the end of unsorted sub-array 
        string temp = array[i];
        array[i] = array[currentMaxIndex];
        array[currentMaxIndex] = temp;
    }
}

// 3. 
// a) use an if statement to check if index i and index currentMaxIndex are the same index
// b) adding another if statement would on average make it slower as it would return false for most of the iterations
//    and also just for the sake of simplicity

// 4. This was also copied and pasted from my IB2 SL Math IA https://github.com/Camden-nedmac/IB2-Math-IA
//    also, I belieeve that selection sort starts from the beginning by convention
void selectionSort(vector<int> &array){
    int size = array.size();

    for(int i = 0; i < size; i++){
        for(int n : array){cout << n << " ";} cout << endl;
        int currentMinIndex = i;
        // find index of the next smallest value
        for(int j = i + 1; j < size; j++)
        {
            if(array[j] < array[currentMinIndex]){
                currentMinIndex = j;
            }
        }
        // move the next smallest value to the end of sub-array 1
        int temp = array[i];
        array[i] = array[currentMinIndex];
        array[currentMinIndex] = temp;
    }
}

// 5. sort only the k greatest values
void selectionSort(vector<double> &array, int k){
    int size = array.size();

    for(int i = size - 1; i >= size - k; i--){
        int currentMaxIndex = i;
        
        // find index of the next greatest value
        for(int j = 0; j < i; j++)
        {
            if(array[j] > array[currentMaxIndex]){
                currentMaxIndex = j;
            }
        }
        // move the next greatest value to the end of unsorted sub-array 
        double temp = array[i];
        array[i] = array[currentMaxIndex];
        array[currentMaxIndex] = temp;
    }
    for(double n : array){cout << n << " ";} cout << endl;
}
int main(){
    
    int size, k;
    cin >> size;
    cin >> k;
    vector<double> nums = vector<double>(size);
    for(int i = 0; i < size; i++){
        cin >> nums[i];
    }

    cout << "Q1" << endl;
    vector<string> names = {"Robert", "Brian", "Victor", "David", "Scott"};
    selectionSortStrings(names);

    cout << "Q4" << endl;
    vector<int> arr = {8,9,6,1,2,4};
    selectionSort(arr);

    cout << "Q5" << endl;
    selectionSort(nums, k);
    
    return 0;
}