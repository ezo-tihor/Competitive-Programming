#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        ll n;
        cin >> n;
        ll x, p[2], s[2], ans = 0;
        p[0] = 0, p[1] = 0, s[0] = 0, s[1] = 0;
        for ( ll i = 1; i <= n; i++)
        {
            cin >> x;
            p[i%2] += x;
            ans = max(ans, p[0] - p[1] - s[i%2]);
            s[i%2] = min( s[i%2], p[0] - p[1]);
        }
        cout << p[1] + ans << endl;
    }
}
