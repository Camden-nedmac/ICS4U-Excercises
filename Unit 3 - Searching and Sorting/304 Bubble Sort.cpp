#include <cfloat>
#include <iostream>
#include <vector>

using namespace std;

// 1.
void bubbleSort(vector<int> &array){
    int size = array.size();

    bool sorted = false;
    for(int i = size - 1; i > 0 && !sorted; i--){
        sorted = true;
        for(int j = 0; j < i; j++)
        {
            for(int a = 0; a < size; a++){
                if(j == a)
                {
                    cout << "(" << array[a] << " ";
                } 
                else if(j + 1 == a)
                {
                    cout << array[a] << ") ";
                } 
                else
                {
                    cout << array[a] << " ";
                }
            }
            if (array[j] > array[j+1])
            {
                sorted = false;
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
            cout << endl;
        }
        
    }

}

int main() {
    vector<int> arr = {3, 8, 3, 2, 7, 5};
    bubbleSort(arr);
    
    
    return 0;
}