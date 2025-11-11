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
        ll n, x = 0;
        cin >> n;
        ll a[n];
        forn(i,n)
        {
            cin >> a[i];
            if ( a[i] >= 0) x++;

        }
        sort(a, a+n);
        ll ans;

            ll p,q,r;
            // l2 = a[0]*a[1];
            p = a[0]*a[1]*a[2]*a[3]*a[n-1];
            // r1 = a[n-1];
            q = a[n-1]*a[n-2]*a[n-3]*a[0]*a[1];
            r = a[n-1]*a[n-2]*a[n-3]*a[n-4]*a[n-5];

            ans = max(p,max(q,r));

        cout << ans << endl;
    }
}
