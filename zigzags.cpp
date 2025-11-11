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
        ll n;
        cin >> n;
        ll a[n];
        forn(i,n) cin >> a[i];
        vector<pp> v;
        ll len = v.size();
        for( ll i = 0; i < n - 1; i++)
        {
            for( ll j = i + 1; j < n; j++ )
            {
                if ( a[i] == a[j]) v.pb({i,j});
            }
        }
        ll count = 0;
        // sort( v.begin(), v.end() );
        for( ll i = 0; i < len; i++) cout << v[i].first << " " << v[i].second << endl;

        for( ll i = 0; i < len - 1; i++)
        {
            for( ll j = i+ 1; j < len; j++)
            {
                if ( v[j].first > v[i].first && v[i].second < v[j].second ) count++;
            }
        }
        cout << count;
    }
}
