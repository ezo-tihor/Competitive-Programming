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
    ll n;
    cin >> n;
    ll a[n][2], count = 0;

    forn(i,n)
    {
        cin >> a[i][0] >> a[i][1];
        if ( a[i][0] == 0 || a[i][1] == 0 ) count += 4;
        else count += 6;
    }
    cout << count << endl;
    vector<pp> vp;
    forn(i,n)
    {
        vp.pb({abs(a[i][0]) + abs(a[i][1]), i });
    }
    sort(vp.begin(), vp.end());
    forn(i,n)
    {
        ll x = a[vp[i].se][0];
        ll y = a[vp[i].se][1];
        if ( x > 0) cout << 1 << " " << x << " R" << endl;
        if ( x < 0) cout << 1 << " " << -x << " L" << endl;
        if ( y > 0) cout << 1 << " " << y << " U" << endl;
        if ( y < 0) cout << 1 << " " << -y << " D" << endl;
        cout << 2 << endl;
        if ( x > 0) cout << 1 << " " << x << " L" << endl;
        if ( x < 0) cout << 1 << " " << -x << " R" << endl;
        if ( y > 0) cout << 1 << " " << y << " D" << endl;
        if ( y < 0) cout << 1 << " " << -y << " U" << endl;
        cout << 3 << endl;
    }
}
