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
        int a[n];
        for(int i = 0; i < n; i++) cin >> a[i];
        int c = -1, inc = 0, dec = 0;
        // for( int i = n - 1; i > 0; i-- )
        // {
        //     if ( a[i] >= a[i-1]) c++;
        //     else break;
        // }
        for( int i = n - 2; i > 0; i-- )
        {
            // cout << "yo";
            if ( a[i] < a[i + 1])
            {
                dec = 1;
            }
            else if ( a[i] < a[i + 1]) dec = 0;
            if ( dec == 1 && a[i] < a[i-1] )
            {
                c = i;
                break;
            }
        }
        if ( c != -1) cout << c << endl;
        else cout << 0 << endl;
        // cout << n - c << " " << b << endl;
        // cout << min(n - c,b) << endl;
    }
}
