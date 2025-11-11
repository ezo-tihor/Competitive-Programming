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
    ll n,p;
    string s;
    cin >> n >> p >> s;
    p--;
    ll count = 0;
    ll l = -1, r = -1;
    for(ll i = 0; i < n/2; i++)
    {
        ll x = s[i] - 'a';
        ll y = s[n - 1 - i] - 'a';
        if ( x != y)
        {
            ll t = abs(x - y);
            // cout << x << " " << y << endl;
            count += min( t, 26 - t);
            if ( l == -1) l = i;
            r = i;
        }
    }
    // ll l = -1, r = -1;
    if ( p >= n/2) p = n - p - 1;
    if ( l != -1) count += min( abs(p - l), abs(p - r)) + abs(l - r);
    cout << count << endl;
}
