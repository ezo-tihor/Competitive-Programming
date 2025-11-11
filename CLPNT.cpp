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
// #define map map<ll,ll>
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
        ll n,q;
        ll x,y;
        cin >> n;
        vector a;
        unordered_map<ll,ll> m;
        forn(i,n)
        {
            cin >> x;
            a.pb(x);
            m[x] = 1;
        }
        cin >> q;
        // ll b[q];
        // sort(a, a + n);
        forn(i,q)
        {
            cin >> x >> y;
            // auto it;
            if ( m[x + y] == 1) cout << -1 << endl;
            else
            {
                if (upper_bound(a.begin(), a.end(), x + y)  == a.end() ) cout << n << endl;
                else cout <<  upper_bound(a.begin(), a.end(), x + y) - a.begin() << endl;
            }
            // cout << upper_bound(a.begin(), a.end(), x + y) - a.begin() - 1 << endl;
            // if (upper_bound(a.begin(), a.end(), x + y)  == a.end() ) cout << n << endl;
            // else if ( upper_bound(a.begin(), a.end(), x + y)  == a.begin()) cout << 0 << endl;
            // else if ( a[upper_bound(a.begin(), a.end(), x + y) - a.begin() - 1] == x + y) cout << -1 << endl;
            // else cout <<  upper_bound(a.begin(), a.end(), x + y) - a.begin() << endl;
            // ll count = 0, f = 0;
            // forn(i,n)
            // {
            //     if (x + y > a[i]) count++;
            //     else if ( x + y == a[i]) f = -1;
            //     else break;
            // }
            // if ( f == -1) cout << -1 << endl;
            // else cout << count << endl;
        }
    }

}
