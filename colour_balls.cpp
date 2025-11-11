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
    test(t)
    {
        ll a[4];
        forn(i,4) cin >> a[i];
        // ll r,q,b,w;
        ll odd = 0, even = 0;
        forn(i,4)
        {
            if ( a[i]%2 == 0) even++;
            else odd++;
        }
        // cin >> r >> q >> b >> w;
        // ll temp = *min_element(a, a+4);
        ll f = 0;
        forn(i,3)
        {
            if ( a[i] == 0 ) f = 1;
        }
        if ( f == 0)
        {
            if ( odd == 2 ) cout << "No";
            else cout << "Yes";
        }
        else if ( f == 1)
        {
            if ( odd > 1) cout << "No";
            else cout << "Yes";
        }
        cout << endl;

    }
}
