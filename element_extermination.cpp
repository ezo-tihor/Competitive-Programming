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
        ll n;
        cin >> n;
        ll a[n], one;
        forn(i,n)
        {
            cin >> a[i];
            if ( a[i] == 1) one = i;
        }
        if ( one == n - 1 ) cout << "NO";
        else if ( one == 0) cout << "YES";
        else
        {
            // ll mx = *max_element(a + one, a + n);
            vector v;
            ll prev = a[0];
            v.pb(prev);
            for(ll i = 0; i < one; i++ )
            {
                if ( a[i] < prev )
                {
                    prev = a[i];
                    v.pb(prev);
                }
            }
            ll mx = 0;
            for( auto i = v.begin(); i != v.end(); i++ )
            {
                if ( mx < *i) mx = *i;
            }
            if ( mx < a[n - 1] ) cout << "YES";
            else cout << "NO";
            // cout << endl;
        }
        cout << endl;

    }
}
