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
int main()
{
    // #ifndef ONLINE_JUDGE
    //    freopen("input.txt","r",stdin);
    //    freopen("output.txt","w",stdout);
    // #endif
    ll n;
    cin >> n;
    ll d[n][n];
    MEMS(d,0);
    forn(i,n)
    {
    	cin >> d[i][i];
    }
    // forn(i,n)
    // {
    // 	forn(j,n) cout << d[i][j] << " ";
    // 	cout << endl;
    // }
    forn(i,n)
    {
    	ll x = i,y = i, temp;
    	temp = d[i][i];
    	ll count = temp - 1;
    	while(count)
    	{
    		if( y - 1 >= 0 )
    		{
    			if( d[x][y-1] == 0 )
    			{
    				// cout << "yoo " << temp << " ";
    				// cout << i << endl;
    				d[x][--y] = temp;
    			}
    			else
    			{
    				d[++x][y] = temp;
    			}
    		}
    		else
    		{
    			d[++x][y] = temp;
    		}
    		// forn(i,n)
    		// {
    		// 	forn(j,n) cout << d[i][j] << " ";
    		// 	cout << endl;
    		// }
    		// cout << endl;
    		count--;
    	}
    }
    forn(i,n)
    {
    	forn(j,i+1) cout << d[i][j] << " ";
    	cout << endl;
    }
}
