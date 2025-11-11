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
int main()
{
    fastio;
    test(t)
    {
        ll n,m;
        cin >> n >> m;
        char a[n][m];
        ll count = 0;
        forn(i,n)
        {
            forn(j,m) cin >> a[i][j];
        }
        // forn(i,n)
        // {
        //     forn(j,m) cout << a[i][j];
        //     cout << endl;
        // }
        forn(i,n)
        {
            if ( a[i][m-1] == 'R') count++;
        }
        forn(i,m)
        {
            if( a[n-1][i] == 'D') count++;
        }
        cout << count << endl;
    }
}
