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
#define pair pair<ll,ll>
using namespace std;
const ll MN = 1e5+7;
pair c[MN];

ll chk(ll s, ll e)
{
    if ( e == s ) return 0;
    if ( e == s + 1 ) return 1;
    if ( e & 1)
    {
        if ( s & 1 ) return 0;
        return 1;
    }

    if ( s <= e/4 ) return chk(s, e/4);
    if ( s > (e/4)*2 ) return ((e - s)&1);
    else return 1;
}

ll lck(ll s, ll e )
{
    if ( s*2 > e ) return 1;
    ll w = e/2 + 3;
    while(w*2 > e) w--;
    return chk(s,w);
}

int main()
{
    fastio;
    ll n;
    cin >> n;

    for ( ll i = 0;  i < n; i++ )
    {
        ll x,y;
        cin >> x >> y;
        c[i] = {chk(x,y), lck(x,y)};
    }

    ll f = 1;
    ll s = 0;
    for ( ll i = 0; i < n; i++ )
    {
        if ( f == 1 && s == 1 ) break;
        if ( f == 0 && s == 0 ) break;
        if ( s == 1 ) c[i].fi ^= 1, c[i].se ^= 1;
        f = c[i].se;
        s = c[i].fi;
    }
    cout << s << " " << f << endl;

}
