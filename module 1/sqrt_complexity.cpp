#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;    // O(1)
    cin >> N;   // O(1)
    for(int i=1; i<=sqrt(N); i++)   // O(sqrt(N))
    {
        if(N%i==0)
        {
            cout << i << " " << N%i << " ";
        }        
    }
    return 0;    // O(1)
}


// Total complexity = O(sqrt(N)) , Big worst case