// #pragma GCC target ("avx2")
// #pragma GCC optimization ("O3")
// #pragma GCC optimization ("unroll-loops")
// #pragma GCC optimize("Ofast")
// #pragma GCC target("avx,avx2,fma")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,tune=native")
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
    ll n, x[2], y[2], p[2], r[2];
    cin >> n;
    forn(i,2)
    {
        x[i] = 0;
        y[i] = 0;
        p[i] = 0;
        r[i] = 0;
    }
    y[1] = 1;
    map m1, m2;
    ll a[n][n];
    forn(i,n)
    {
        forn(j,n)
        {
            cin >> a[i][j];
            m1[i + j] += a[i][j];
            m2[i - j] += a[i][j];
        }
    }
    forn(i,n)
    {
        forn(j,n)
        {
            ll temp = m1[i + j] + m2[i - j] - a[i][j];
            if ( (i + j)%2 == 1 )
            {
                // ll temp = m1[i + j] + m2[i - j + n] - a[i][j];
                if ( temp > p[1])
                {
                    p[1] = temp;
                    x[1] = i;
                    y[1] = j;
                }
            }
            else
            {
                if ( temp > p[0])
                {
                    p[0] = temp;
                    x[0] = i;
                    y[0] = j;
                }
            }
        }
    }
    cout << p[0] + p[1] << endl << x[0] + 1 << " " << y[0] + 1 << " " << x[1] + 1 << " " << y[1] + 1;
}
