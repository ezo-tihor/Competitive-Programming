#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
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
#define set set<ll>
#define pp pair<ll,ll>
using namespace std;
bool sortbysec(const pp &a,
              const pp &b)
{
    return (a.second < b.second);
}
int main()
{
    // test(t)
    // {
        ll n,m,x,y, f= 0;
        cin >> n >> m >> x >> y;
        // ll a[n][m];
        cout << x << " " << y << endl;
        cout << x << " " << 1 << endl;
        for ( ll j = 1; j <= m; j++)
        {
            if ( j%2 == 1)
            {
                for( ll i = 1; i <= n; i++)
                {
                    if ( i == x && j == 1) f = 1;
                    else if ( i == x && j == y) f = 1;
                    else cout << i << " " << j << endl;
                }
            }
            else
            {
                for ( ll i = n; i >= 1; i--)
                {
                    if ( i == x && j == 1) f = 1;
                    else if ( i == x && j == y) f = 1;
                    else cout << i << " " << j << endl;
                }
            }
        }
    // }
}
