#pragma GCC target ("avx2")
#pragma GCC optimization ("O3")
#pragma GCC optimization ("unroll-loops")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,tune=native")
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
int gcd(int a, int b) { return __gcd(a,b);}
int lcm(int a, int b) { return a*b/__gcd(a,b);}
int main()
{
    ll n,q;
    cin >> n;
    ll a[n];
    forn(i,n) cin >> a[i];
    ll k = 0,  z = 0;
    ll d[n];
    rep(i,0,n-2) k += max(z, a[i+1] - a[i]), d[i] = a[i+1] - a[i];
    ll y = (a[0] + k)/2;
    cout << max(y, a[0] - y + k) << endl;
    cin >> q;
    forn(i,q)
    {
        ll l,r,x;
        cin >> l >> r >> x;
        l--, r--;
        if ( l > 0 )
        {
            k -= max(z, d[l-1] );
            d[l-1] += x;
            k += max(z, d[l-1]);
        }
        else a[0] += x;
        if ( r < n - 1)
        {
            k -= max(z, d[r]);
            d[r] -= x;
            k += max(z, d[r]);
        }
        ll y = (a[0] + k)/2;
        // cout << "last" << y << " " << a[0] - y + k << endl;
        cout << max(y, a[0] - y + k) << endl;
    }
}
