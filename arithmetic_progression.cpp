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
    ll n,d;
    cin >> n;
    ll a[n];
    forn(i,n) cin >> a[i];
    sort(a, a + n);
    if ( n == 1) cout << -1;
    else if ( n == 2)
    {
        d = a[1] - a[0];
        if ( d == 0) cout << 1 << endl << a[0];
        else if ( d%2 == 0) cout << 3 << endl << a[0] - d << " " << a[0] + d/2 << " " << a[1] + d;
        else cout << 2 << endl << a[0] - d << " " << a[1] + d;
    }
    else
    {
        // cout << "lund";
        d = a[n-1] - a[0];
        ll diff[n-1];
        forn(i,n-1) diff[i] = a[i+1] - a[i];
        sort(diff, diff + n - 1);
        if ( diff[0] == diff[n-2] )
        {
            // cout << "lund";
            d = a[1] - a[0];
            if ( d == 0 ) cout << 1 << endl << a[0];
            else cout << 2 << endl << a[0] - d << " " << a[n-1] + d;
        }
        else
        {
            // cout << "lund";
            if ( d%n != 0 ) cout << 00;
            else
            {
                ll c = 0;
                d = d/n;
                vector<ll> v;
                ll t = a[0];
                ll i = 0;
                while( i < n )
                // forn(i,n)
                {
                    if ( a[i] != t )
                    {
                        c++;
                        v.pb(t);
                    }
                    else i++;
                    if ( c > 2 ) break;
                    // v.pb(a[i]);
                    t += d;
                }
                if ( c > 1) cout << 0;
                else
                {
                    // cout << "lund";
                    cout << v.size() << endl;
                    for( auto i : v ) cout << i << " ";
                }
            }
        }
    }
    // cout << "lund";
}
