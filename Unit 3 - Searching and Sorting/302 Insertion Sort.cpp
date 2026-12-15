#include <iostream>
#include <vector>
using namespace std;

// 1. I just copied and pasted this (with minor modifications)from the code from my IB2 SL Math IA https://github.com/Camden-nedmac/IB2-Math-IA
// 2. in order to sort in descending order, the algorithm would look for the largest value in the array, and append
// it to the front of the unsorted subarray, rather than the smallest value being searched for and then appended
// 5. Yes it is stable, because identical values will always appear in the order they are found, and will never swap places with an earlier identical value
void insertionSort(vector<int> &array, bool printSteps){
    int size = array.size();

    if(printSteps){
        for(int n : array){cout << n << " ";}
        cout << endl;
    }

    for(int i = 1; i < size; i++){
        int current = array[i];
        int j = i;
        while(j > 0 && array[j - 1] > current){
            array[j] = array[j - 1];
            j--;
        }
        array[j] = current;

        if(printSteps){
            for(int n : array){cout << n << " ";}
            cout << endl;
        }
    }
}
void insertionSortButForDoubles(vector<double> &array){
    int size = array.size();
    for(int i = 1; i < size; i++){
        double current = array[i];
        int j = i;
        while(j > 0 && array[j - 1] > current){
            array[j] = array[j - 1];
            j--;
        }
        array[j] = current;
    }
}
void insertionSortByAlpha(vector<string>& array){
    int size = array.size();
    for(int i = 1; i < size; i++){
        for(string &s : array){cout << s << " ";}
        cout << endl;

        string current = array[i];
        int j = i;

        // Compare first character of each string
        while(j > 0 && current[0] <= array[j - 1][0] ){
            // check second letter if first letter is the same
            if(current[0] == array[j - 1][0] && current[1] < array[j - 1][1]){
                array[j] = array[j - 1];
                j--;
            } else {
                // else the words won't swap
                array[j] = array[j - 1];
                j--;
            }
        }
        array[j] = current;
    }
    // print final sorted array, because it only prints up until the second last change
    for(string &s : array){cout << s << " ";}
    cout << endl;
}
// 3.
void init_Planets(vector<string>& planets){
    planets[0] = "mercury";       
    planets[1] = "venus";
    planets[2] = "earth";
    planets[3] = "mars";
    planets[4] = "jupiter";
    planets[5] = "saturn";
    planets[6] = "uranus";
    planets[7] = "neptune";

    insertionSortByAlpha(planets);
}

double median(vector<double>& array, int size){
    if(size % 2 == 0){
        return (array[(size - 1) / (int)2] + array[size / 2]) / 2.0;
    } else {
        return array[(size - 1) / 2];
    }
}

int main(){
    
    int size;
    cin >> size;
    vector<double> nums = vector<double>(size);
    for(int i = 0; i < size; i++){
        cin >> nums[i];
    }

    cout << "Q1" << endl;
    vector<int> arr = {6,2,8,3,1,7,4};
    
    insertionSort(arr, true);

    cout << "Q3" << endl;
    vector<string> planets = vector<string>(8);
    init_Planets(planets);

    cout << "Q4" << endl;
    insertionSortButForDoubles(nums);
    cout << median(nums, size);

    return 0;
}