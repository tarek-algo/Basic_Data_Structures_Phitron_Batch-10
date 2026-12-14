#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,q;
    cin >> n >> q;

    int a[n];
    for(int i=0; i<n; i++)  // O(N)
    {
        cin >> a[i];
    }
    for(int i=0; i<q; i++)  // O(N)
    {
        int x;
        cin >> x;
        int flag = 0;
        for(int i=0; i<n; i++)  // O(N)
        {
            if(a[i]==x)
            {
                flag = 1;
            }
        }
        if(flag == 1)
        {
            cout << "found" << endl;
        }
        else
        {
            cout << "Not found" << endl;
        }
    }
    return 0;
}


// Total complexity = O(N*N) , Big worst case