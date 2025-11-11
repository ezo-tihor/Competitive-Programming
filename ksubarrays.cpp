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
	test(t)
	{
		ll n,k;
		cin >> n >> k;
		ll a[n];
		forn(i,n) cin >> a[i];
		ll max_so_far = a[0];
   		ll curr_max = a[0];
 		ll lt[n], rt[n];
 		lt[0] = a[0];
   		for (int i = 1; i < n; i++)
   		{
        	curr_max = max(a[i], curr_max+a[i]);
        	max_so_far = max(max_so_far, curr_max);
        	lt[i] = max_so_far;
   		}
   		if( k == 1 ) cout << max_so_far << endl;
   		else
   		{
   			rt[n-1] = a[n-1];
   		
   			curr_max = a[n-1];
   		
   			max_so_far = a[n-1];

   			for (int i = n-2; i >= 0; i-- )
   			{
        		curr_max = max(a[i], curr_max+a[i]);
        		max_so_far = max(max_so_far, curr_max);
        		rt[i] = max_so_far;
   			}
   			ll ans = 0;
   			for( ll i = 0; i < n - 1; i++ )
   			{
   				ans = max( ans, lt[i] + 2*rt[i+1] );
   			}
   		// cout << ans;
   		// forn(i,n) cout << lt[i] << " ";
   		// cout << endl;
   		// forn(i,n) cout << rt[i] << " ";
   		// cout << endl;
   			cout << ans;
   			cout << endl;

   		}
   		// rt[n-1] = a[n-1];
   		
   		// curr_max = a[n-1];
   		
   		// max_so_far = a[n-1];

   		// for (int i = n-2; i >= 0; i-- )
   		// {
     //    	curr_max = max(a[i], curr_max+a[i]);
     //    	max_so_far = max(max_so_far, curr_max);
     //    	rt[i] = max_so_far;
   		// }
   		// ll ans = 0;
   		// for( ll i = 0; i < n - 1; i++ )
   		// {
   		// 	ans = max( ans, lt[i] + 2*rt[i+1] );
   		// }
   		// // cout << ans;
   		// // forn(i,n) cout << lt[i] << " ";
   		// // cout << endl;
   		// // forn(i,n) cout << rt[i] << " ";
   		// // cout << endl;
   		// cout << ans;
   		// cout << endl;
   		// cout << max_so_far << endl;
	}
}
