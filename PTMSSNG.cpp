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
        ll n, xx, yy;
        cin >> n;
        ll x[4*n - 1], y[4*n - 1], f = 0;
        forn(i, 4*n - 1) cin >> x[i] >> y[i];
        sort(x, x + 4*n - 1);
        sort(y, y + 4*n - 1);
        for( ll i = 0; i <= 4*n - 3; i += 2)
        {
            if ( x[i] != x[i+1])
            {
                xx = x[i];
                f = 1;
                break;
            }
        }
        if ( f == 0) xx = x[4*n - 2];
        f = 0;
        for( ll i = 0; i <= 4*n - 3; i += 2)
        {
            if ( y[i] != y[i+1])
            {
                yy = y[i];
                f = 1;
                break;
            }
        }
        if ( f == 0) yy = y[4*n - 2];
        cout << xx << " " << yy << endl;
    }
}
