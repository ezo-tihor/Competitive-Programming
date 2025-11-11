#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n + 1], count = 0;
    for ( int i = 1; i <= n; i++)
    {
        cin >> a[i];
        if ( i%2 == 1 && a[i]%2 == 1) count++;
    }
    cout << count;
}
