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
        ll x1, y1, z1, x2, y2, z2;
        cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
        ll s = 0, temp;
        s += 2*min(y2, z1);
        temp = min(y2, z1);
        y2 -= temp;
        z1 -= temp;
        z2 -= min(z1,z2);
        z1 -= min(z1, z2);
        x1 -= min(x1,z2);
        z2 -= min(x1, z2);
        y1 -= min(y1, y2);
        y2 -= min(y1, y2);
        y1 -= min(y1, x2);
        x2 -= min(y1, x2);
        s -= 2*min(y1, z2);
        cout << s << endl;

    }
}
