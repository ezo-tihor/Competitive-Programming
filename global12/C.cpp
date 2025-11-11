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
ll fact(ll x)
{
    ll ans = 1;
    while(x) ans *= x--;
    return ans;
}
ll sq(ll x)
{
    return x*x;
}
ll ncr(ll n, ll r)
{
    r = min(r,n-r);
    ll c[r+1];
    MEMS(c,0);
    c[0] = 1;
    for ( ll i = 1; i <= n; i++ )
    {
        for( ll j = min(i,r); j > 0; j--) c[j] = (c[j] + c[j-1])%mod;
    }
    return c[r];
}
int main()
{
    fastio;
    test(t)
    {
        ll n;
        cin >> n;
        char a[n][n];
        ll r[n], c[n];
        // MEMS(r,1);
        // MEMS(c,1);
        forn(i,n) r[i] = 1, c[i] = 1;
        string s;
        forn(i,n)
        {
            cin >> s;
            forn(j,s.length())
            {
                a[i][j] = s[j];
                if( s[j] == '.')
                {
                    r[i] = 0;
                    c[j] = 0;
                }
            }
        }
        // cout << "rows \n";
        // forn(i,n) cout << r[i] << " ";
        // cout << endl;
        // cout << "col \n";
        // forn(i,n) cout << c[i] << " ";
        // cout << endl;
        forn(i,n)
        {
            forn(j,n)
            {
                if( r[i] == 1 && c[j] == 1)
                {
                    a[i][j] = 'O';
                    r[i] = 0;
                    c[j] = 0;
                }
            }
        }
        forn(i,n)
        {
            if ( r[i] == 1) a[i][0] = 'O';
            if( c[i] == 1) a[0][i] = 'O';
        }
        forn(i,n)
        {
            forn(j,n)
            {
                cout << a[i][j];
            }
            cout << endl;
        }

    }

}
