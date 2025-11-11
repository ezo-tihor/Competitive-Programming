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
    test(t)
    {
        ll n,m;
        cin >> n >> m;
        ll a[n][m];
        forn(i,n)
        {
            forn(j,m) cin >> a[i][j];
        }
        int f = 0;
        if ( a[0][0] > 2 || a[0][m-1] > 2 || a[n-1][0] > 2 || a[n-1][m-1] > 2) f = 1;
        else
        {
            a[0][0] = 2;
            a[0][m-1] = 2;
            a[n-1][0] = 2;
            a[n-1][m-1] = 2;
        }
        // forn(i,n)
        // {
        //     forn(j,m) cout << a[i][j] << " ";
        //     cout << endl;
        // }
        if (!f)
        {
            for( ll i = 1; i < m - 1; i++ )
            {
                if ( a[0][i] > 3 )
                {
                    f = 1;
                    break;
                }
                if ( a[n-1][i] > 3 )
                {
                    f = 1;
                    break;
                }
                a[0][i] = 3;
                a[n-1][i] = 3;
            }

            for( ll i = 1; i < n - 1; i++ )
            {
                if ( a[i][0] > 3 )
                {
                    f = 1;
                    break;
                }
                if ( a[i][m - 1] > 3 )
                {
                    f = 1;
                    break;
                }
                a[i][0] = 3;
                a[i][m-1] = 3;
            }
        }
        if (!f)
        {
            for( ll i = 1; i < n - 1; i++ )
            {
                for( ll j = 1; j < m - 1; j++)
                {
                    if ( a[i][j] > 4 )
                    {
                        f = 1;
                        break;
                    }
                    a[i][j] = 4;
                }
            }
        }
        if ( f == 0)
        {
            cout << "YES" << endl;
            forn(i,n)
            {
                forn(j,m) cout << a[i][j] << " ";
                cout << endl;
            }

        }
        else cout << "NO" << endl;
    }
}
