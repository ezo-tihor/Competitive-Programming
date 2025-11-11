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
        ll a[2*n];
        forn(i, 2*n) cin >> a[i];
        vector v;
        ll count = 0, c= 0, prev = 2*n, mx = 0, index;
        while(1)
        {
            forn(i, prev)
            {
                if ( a[i] > mx) mx = a[i], index = i;
            }
            // debug(index);
            mx = 0;
            count += prev - index;
            c++;
            v.pb(prev - index);
            prev = index;
            if ( count == 2*n) break;
        }
        v.pb(0);
        c++;
        ll f= 0;
        // for ( auto i : v) cout << i << " ";
        for( int i = 0; i < c - 1; i++)
        {
            for( int j = i + 1; j < c; j++)
            {
                if ( v[i] + v[j] == n)
                {
                    f = 1;
                    break;
                }
            }
        }
        if ( f == 1) cout << "YES";
        else cout << "NO";
        cout << endl;
    }
}
