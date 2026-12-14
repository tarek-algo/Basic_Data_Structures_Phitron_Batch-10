#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;    // O(1)
    cin >> N;   // O(1)
    for(int i=0; i<N; i*=2)   // O(logN)   
    // if increment/decriment are divided/multiplication
    {
        cout << i << " "; 
    }
    return 0;    // O(1)
}


// Total complexity = O(logN) , Big worst case