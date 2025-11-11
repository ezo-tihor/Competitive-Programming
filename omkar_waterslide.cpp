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
    // fastio;
    test(t)
    {
        ll n;
        cin >> n;
        ll a[n];
        forn(i,n) cin >> a[i];
        // a[0] = 0;
        // a[n+1] = mod;
        // forn(i, n + 2) cout << a[i] << " ";
        // cout << endl;
        // if (n == 1) cout << 0;
        // else
        // {
        ll ans = 0;
        for(ll i = 1; i < n; i++)
        {
            if ( a[i] >= a[i-1] ) continue;
            else
            {
                ans += a[i-1] - a[i];
            }
        }

        cout << ans;
        // }
        cout << endl;
    }
}
