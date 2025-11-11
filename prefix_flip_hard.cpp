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
        string a,b;
        cin >> a >> b;
        a += "0";
        b += "0";
        vector v1, v2;
        for( ll i = 0; i < n; i++ )
        {
            if ( a[i] != a[i + 1]) v1.pb(i + 1);
            if ( b[i] != b[i + 1]) v2.pb(i + 1);
        }
        cout << v1.size() + v2.size() << " ";
        for( auto i : v1) cout << i << " ";
        reverse(v2.begin(), v2.end());
        for ( auto i : v2) cout << i << " ";
        cout << endl;
    }
}
