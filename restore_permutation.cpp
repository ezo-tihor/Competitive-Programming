#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int a[2*n];
        for( int i = 0; i < 2*n; i++ ) cin >> a[i];
        map<int,int> m;
        int i = 0;
        while( i < 2*n)
        {
            if ( m[a[i]] != 1)
            {
                m[a[i]] = 1;
                cout << a[i] << " ";
            }
            i++;
        }
        cout << endl;
    }
}
