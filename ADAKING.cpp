#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
#define vector vector<int>
#define pb push_back
#define mp make_pair
#define MEMS(x,t) memset(x, t, sizeof(x))
#define mod 1000000007
#define forn(i,n) for (ll i = 0; i < n; i++)
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define rrep(i,a,b) for( int i = a; i >= b; i--)
#define map map<ll,ll>
#define fi first
#define se second
#define set set<ll,ll>
#define pair pair<ll,ll>
using namespace std;
int main()
{
    test(t)
    {
        ll k;
        cin >> k;
        ll temp = 0;
        char a[8][8];
        for( ll i = 0; i < 8; i++ )
        {
            for ( ll j = 0; j < 8; j++ )
            {
                if ( temp < k )
                {
                    temp++;
                    a[i][j] = '.';
                }
                else a[i][j] = 'X';
            }
            // cout << endl;
        }
        a[0][0] = 'O';
        forn(i,8)
        {
            forn(j,8) cout << a[i][j];
            cout << endl;
        }
    }
}
