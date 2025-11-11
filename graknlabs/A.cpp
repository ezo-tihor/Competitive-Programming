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
    test(t)
    {
        ll n;
        cin >> n;
        ll a[n], b[n], c[n];
        forn(i,n) cin >> a[i];
        forn(i,n) cin >> b[i];
        forn(i,n) cin >> c[i];
        ll p[n];
        p[0] = a[0];
        rep(i,1,n-1)
        {
            if ( a[i] == p[i-1]) p[i] = b[i];
            else p[i] = a[i];
        }
        if ( a[n-1] != p[n-2] && a[n-1] != p[0]) p[n-1] = a[n-1];
        else if ( b[n-1] != p[n-2] && b[n-1] != p[0]) p[n-1] = b[n-1];
        if ( c[n-1] != p[n-2] && c[n-1] != p[0]) p[n-1] = c[n-1];
        forn(i,n) cout << p[i] << " ";
        cout << endl;
    }
}
