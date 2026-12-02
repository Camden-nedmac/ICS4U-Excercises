#include <iostream>
using namespace std;
// using memoization the runtime is O(n), whereas purely recursive would be O(n^2)
long fibonacci(int n,  long* cache){
    
    if(n <= 1){
        cache[n] = n;
        return cache[n];
    } else if (cache[n] == 0){
        cache[n] = fibonacci(n - 1, cache) + fibonacci(n - 2, cache);
        
        //cout << cache[n] <<" - ";
        return cache[n];
    } else {
        return cache[n];
    }
}

int main(){
    // IMPORTANT NOTE: the user's input is zero indexed in this excercise for some reason
    int n;
    cin >> n;

    // using {} at the end automatically initializes all values to 0
    long *cache = new long[n + 1]{}; 
    long fib = fibonacci(n,cache);

    /*for(int i = 0; i < n; i++){
        cout << cache[i] << " ";
    }*/

    cout << fib;
    return 0;
}