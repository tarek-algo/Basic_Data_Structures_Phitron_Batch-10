#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;    // O(1)
    cin >> N;   // O(1)
    for(int i=0; i<N; i++)   // O(N)
    {
        for(int j=0; j<N; j*=2)  // O(logN)
        {
        cout << "Hello";
        }
    }
    return 0;    // O(1)
}


// Total complexity = O(NlogN) , Big worst case