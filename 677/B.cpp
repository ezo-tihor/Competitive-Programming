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
    fastio;
    test(t)
    {
        ll n;
        cin >> n;
        ll a[n];
        forn(i,n) cin >> a[i];
        ll la = 0, ra = 0;
        ll li = 0, ri = 0;
        forn(i,n)
        {
            if( a[i] == 1)
            {
                li = i;
                break;
            }
        }


        for(ll i = n-1; i >= 0; i--)
        {
            if( a[i] == 1)
            {
                ri = i;
                break;
            }
        }

        for( ll i = li; i <= ri; i++)
        {
            if ( a[i] == 0) la++;
        }
        for( ll i = ri; i >= li; i--)
        {
            if ( a[i] == 0) ra++;
        }
        cout << min(la,ra) << endl;
    }
}
