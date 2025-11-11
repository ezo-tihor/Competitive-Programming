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
    fastio;
    ll c = 1;
    test(t)
    {
        ll n;
        cin >> n;
        ll a[n];
        forn(i,n) cin >> a[i];
        ll b[n-1];
        forn(i,n-1) b[i] = a[i+1] - a[i];
        ll ans = 0, count = 1;
        for( ll i = 1; i < n - 1; i++)
        {
            if ( b[i] == b[i-1]) count++;
            else
            {
                ans = max(ans, count);
                count = 1;
            }
        }
        ans = max(ans, count);
        cout << "Case #" << c++ << ": " << ans + 1 << endl;
    }
}
