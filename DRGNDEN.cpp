#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
// #define vector vector<int>
#define pb push_back
#define mp make_pair
#define MEMS(x,t) memset(x, t, sizeof(x))
#define mod 1000000007
#define forn(i,n) for (ll i = 0; i < n; i++)
#define rep(i,a,b) for(ll i = a; i <= b; i++)
#define rrep(i,a,b) for( ll i = a; i >= b; i--)
#define map map<ll,ll>
#define fi first
#define se second
#define set set<ll,ll>
#define pp pair<ll,ll>
using namespace std;
bool sortbysec(const pp &a,
              const pp &b)
{
    return (a.second < b.second);
}
int main()
{
    // fastio;
    ll n,q;
    cin >> n >> q;
    ll h[n + 1];
    forn(i,n) cin >> h[i + 1];
    ll a[n + 1];
    forn(i,n) cin >> a[i + 1];
    ll l[n+1], r[n+1];
    for( ll i = 1; i < n; i++ )
    {
        l[i] = -1;
        for ( ll j = i + 1; j <= n; j++ )
        {
            if ( h[j] > h[i] )
            {
                l[i] = j;
                break;
            }
        }
    }
    l[n] = -1;
    for ( ll i = n; i > 1; i-- )
    {
        r[i] = -1;
        for( ll j = i - 1; j >= 1; j--)
        {
            if ( h[j] > h[i] )
            {
                r[i] = j;
                break;
            }
        }
    }
    r[1] = -1;
    // for( ll i = 1; i <= n; i++ ) cout << l[i] << " ";
    // cout << endl;
    // for( ll i = 1; i <= n; i++ ) cout << r[i] << " ";
    // cout << endl;
    for( ll p = 0; p < q; p++)
    {
        ll x,y,z;
        cin >> x >> y >> z;
        if ( x == 2)
        {
            if ( h[y] > h[z] )
            {
                if ( y == z) cout << h[y] << endl;
                else if ( y > z)
                {
                    ll t, sum = 0, f = 0;
                    t = z;
                    sum += a[z];
                    while ( t < y )
                    {
                        t = l[z];
                        if ( h[t] >= h[y] && t != y)
                        {
                            f = 1;
                            break;
                        }
                        sum += a[t];
                    }
                    if ( t != y ) sum += a[y];
                    if (f) cout << -1 << endl;
                    else cout << sum << endl;
                }
                else if ( y < z)
                {
                    ll t, sum = 0, f = 0;
                    t = z;
                    sum += a[z];
                    while ( t > y )
                    {
                        t = r[z];
                        if ( h[t] >= h[y] && t != y)
                        {
                            f = 1;
                            break;
                        }
                        sum += a[t];
                    }
                    if ( t != y ) sum += a[y];
                    if (f) cout << -1 << endl;
                    else cout << sum << endl;
                }
            }
            else cout << -1 << endl;
        }
    }
        // if ( x == 1 )
        // {
        //     a[y] = z;
        // }
        // else if ( x == 2)
        // {
        //     if ( y == z ) cout << a[y] << endl;
        //     else
        //     {
        //         ll sum = 0, f = 0;
        //         if ( h[y] > h[z] )
        //         {
        //             if ( y > z )
        //             {
        //                 ll prev = 0;
        //                 for( ll i = z; i < y; i++ )
        //                 {
        //                     if ( h[i] > prev)
        //                     {
        //                         sum += a[i];
        //                         prev = h[i];
        //                     }
        //                     if ( h[i] >= h[y] )
        //                     {
        //                         f = 1;
        //                         break;
        //                     }
        //                 }
        //                 sum += a[y];
        //             }
        //             else
        //             {
        //                 ll prev = 0;
        //                 for( ll i = z; i > y; i-- )
        //                 {
        //                     if ( h[i] > prev)
        //                     {
        //                         sum += a[i];
        //                         prev = h[i];
        //                     }
        //                     if ( h[i] >= h[y] )
        //                     {
        //                         f = 1;
        //                         break;
        //                     }
        //                 }
        //                 sum += a[y];
        //             }
        //             if (f) cout << -1 << endl;
        //             else cout << sum << endl;
        //         }
        //         else cout << -1 << endl;
        //     }
        // }

}
