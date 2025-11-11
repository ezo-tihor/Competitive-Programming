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
    test(t)
    {
        ll n, x, count2 = 0, count1 = 0;
        cin >> n >> x;
        ll a[n];
        vector<ll> v;
        forn(i,n)
        {
            cin >> a[i];
            if (2*a[i] >= x) v.pb(a[i]);
            else count2++;
        }
        // debug(v.size());
        sort(v.begin(), v.end());
        for( ll i = 0; i < v.size(); i++ )
        {
            while ( v[i] > x)
            {
                count1++;
                x *= 2;
            }
            count1++;
            x = v[i]*2;
        }
        cout << count1 + count2 << endl;

    }
}
