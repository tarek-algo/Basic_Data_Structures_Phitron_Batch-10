#include <bits/stdc++.h>
using namespace std;

void fun(int* &p)
{
    p = NULL;
}
int main() {
    int x = 10;
    int *p = &x;
    fun(p);
    cout << "In main : " << *p << endl;    // output = 0;
    
    return 0;
}