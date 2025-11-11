#pragma GCC target ("avx2")
#pragma GCC optimization ("O3")
#pragma GCC optimization ("unroll-loops")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,tune=native")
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
int gcd(int a, int b) { return __gcd(a,b);}
int lcm(int a, int b) { return a*b/__gcd(a,b);}
ll fact(ll x)
{
    ll ans = 1;
    while(x) ans *= x--;
    return ans;
}
ll sq(ll x)
{
    return x*x;
}
ll ncr(ll n, ll r)
{
    r = min(r,n-r);
    ll c[r+1];
    MEMS(c,0);
    c[0] = 1;
    for ( ll i = 1; i <= n; i++ )
    {
        for( ll j = min(i,r); j > 0; j--) c[j] = (c[j] + c[j-1])%mod;
    }
    return c[r];
}
ll ceil(ll x, ll y)
{
	return (x + y - 1)/y;
}

vector<ll> u;
ll siz = 200001;

int main()
{
    // #ifndef ONLINE_JUDGE
    //    freopen("input.txt","r",stdin);
    //    freopen("output.txt","w",stdout);
    // #endif
    fastio;
    test(t)
    {
    	vector<ll> v[200001];
    	u.clear();
    	set uni;
    	ll n;
    	cin >> n;
    	forn(i,n)
    	{
    		ll x;
    		cin >> x;
    		u.pb(x);
    		uni.insert(x);
    	}
    	forn(i,n)
    	{
    		ll x;
    		cin >> x;
    		v[u[i]].pb(x);
    	}
    	// forn(i,4)
    	// {
    	// 	for(auto j : v[i] ) cout << j << " ";
    	// 	cout << endl;
    	// }
    	ll maxi = 0;
    	for(auto i : uni )
    	{
    		if( v[i].size() > maxi ) maxi = v[i].size();
    		sort(v[i].begin(), v[i].end(), greater<ll>());
    		if( v[i].size() > 0) forn(j,v[i].size() - 1) v[i][j+1] += v[i][j];
    	}
    	// forn(i,4)
    	// {
    	// 	for(auto j : v[i] ) cout << j << " ";
    	// 	cout << endl;
    	// }
    	for( ll i = 1; i <= n; i++ )
    	{
    		ll ans = 0;
    		if( i <= maxi )
    		{
    			for( auto j : uni )
    			{
    			
    				ll f = v[j].size();
    				f = i*(f/i);
    				if(f > 0)
    				{
    					ans += v[j][f-1];
    				}
    			}
    		}
    		
    		cout << ans << " ";
    	}
    	cout << endl;

    }
}
