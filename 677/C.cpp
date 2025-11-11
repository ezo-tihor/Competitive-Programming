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
        ll mn = mod, mx = 0;
        forn(i,n)
        {
            cin >> a[i];
            if ( a[i] < mn) mn = a[i];
            if( a[i] > mx) mx = a[i];
        }
        // sort(a, a+n);
        if ( mx == mn ) cout << -1;
        else
        {
            ll ind;
            forn(i,n)
            {
                if ( a[i] == mx)
                {
                    if ( i - 1 >= 0 )
                    {
                        if (a[i] > a[i-1])
                        {
                            ind = i;
                            break;
                        }
                    }
                    if ( i + 1 < n)
                    {
                        if ( a[i] > a[i+1])
                        {
                            ind = i;
                            break;
                        }
                    }
                    // ind = i;
                    // break;
                }

            }
            cout << ind+1;
        }
            // cout << a[n-1];
        cout << endl;
    }
}
