#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
#define vector vector<int>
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
    fastio;
    ll n,m;
    cin >> n >> m;
    ll x,k,y;
    cin >> x >> k >> y;
    vector v;
    ll a[n+1], b[m+1];
    forn(i,n) cin >> a[i+1];
    forn(i,m) cin >> b[i+1];
    int p = 1, count = 0;
    for ( ll i = 1; i <= n; i++ )
    {
        if ( a[i] == b[p] )
        {
            v.pb(i);
            count++;
            p++;
        }
    }
    // for ( auto i : v) cout << i << " ";
    if ( count == m )
    {
        ll prev = 0, ans = 0, f = 0;
        a[prev] = -1;
        forn(i,m - 1)
        {
            ll mx = -1, c = 0;
            for( ll j = v[i] + 1; j < v[i + 1]; j++ )
            {
                mx = max( mx, a[j] );
                c++;
            }
            if ( c != 0)
            {
                if ( c < k)
                {
                    if ( mx > a[v[i]] && mx > a[v[i + 1]])
                    {
                        f = 1;
                        break;
                    }
                    else
                    {
                        ans += c*y;
                    }
                }
                else
                {
                    ans += y*(c%k);
                    if ( x*(c/k) <= y*(c - c%k) )
                    {
                        ans += x*(c/k);
                    }
                    else
                    {
                        if ( mx < a[v[i]] || mx < a[v[i + 1]])
                        {
                            ans += y*(c - c%k);
                        }
                        else
                        {
                            ans += y*(c - c%k - k) + x;
                        }
                    }
                }
            }
        }
        // cout << ans << " ";
        ll mx = -1, c = 0;
        for ( ll i = 1; i < v[0]; i++ )
        {
            mx = max( mx, a[i] );
            c++;
        }
        if ( c != 0)
        {
            if ( c < k)
            {
                if ( mx > a[v[0]])
                {
                    f = 1;
                }
                else
                {
                    ans += c*y;
                }
            }
            else
            {
                ans += y*(c%k);
                if ( x*(c/k) <= y*(c - c%k) )
                {
                    ans += x*(c/k);
                }
                else
                {
                    if ( mx < a[v[0]])
                    {
                        ans += y*(c - c%k);
                    }
                    else
                    {
                        ans += y*(c - c%k - k) + x;
                    }
                }
            }
        }
        // cout << ans << " ";
        mx = -1, c = 0;
        for ( ll i = v[m-1] + 1; i < n + 1; i++ )
        {
            mx = max( mx, a[i] );
            c++;
        }
        if ( c != 0)
        {
            if ( c < k)
            {
                if ( mx > a[v[m - 1]])
                {
                    f = 1;
                }
                else
                {
                    ans += c*y;
                }
            }
            else
            {
                ans += y*(c%k);
                if ( x*(c/k) <= y*(c - c%k) )
                {
                    ans += x*(c/k);
                }
                else
                {
                    if ( mx < a[v[m-1]])
                    {
                        ans += y*(c - c%k);
                    }
                    else
                    {
                        ans += y*(c - c%k - k) + x;
                    }
                }
            }
        }
        if ( f == 1) cout << -1 << endl;
        else cout << ans << endl;

    }
    else cout << -1 << endl;
}
