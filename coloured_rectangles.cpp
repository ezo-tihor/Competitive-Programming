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
    ll red, green, blue;
    cin >> red >> green >> blue;
    ll r[red], g[green], b[blue];
    forn(i, red) cin >> r[i];
    forn(i,green) cin >> g[i];
    forn(i, blue) cin >> b[i];
    sort(r, r + red, greater<ll>() );
    sort(g, green + g, greater<ll>() );
    sort(b, b + blue, greater<ll>() );
    ll ans = 0;
    ll dp[red+1][green+1][blue+1];
    forn(i,red+1)
    {
        forn(j, green+1)
        {
            forn(k, blue+1)
            {
                dp[i][j][k] = 0;
                ll pos = 0;
                if ( i && j) pos = max( pos, dp[i-1][j-1][k] + r[i-1]*g[j-1]);
                if ( k && j) pos = max( pos, dp[i][j-1][k-1] + b[k-1]*g[j-1]);
                if ( i && k) pos = max( pos, dp[i-1][j][k-1] + r[i-1]*b[k-1]);
                dp[i][j][k] = pos;
                ans = max(ans, dp[i][j][k]);
            }
        }
    }
    cout << ans << endl;

}
