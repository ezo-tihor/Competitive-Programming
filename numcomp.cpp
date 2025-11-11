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
// ll a[1005];
vector<bool> prime(10000001,true);

vector<ll> dp(10000001,0);
// void SieveOfEratosthenes(int n)

    // Create a boolean array
    // "prime[0..n]" and initialize
    // all entries it as true.
    // A value in prime[i] will
    // finally be false if i is
    // Not a prime, else true.
    // bool prime[n + 1];
   
 

int main()
{
	for (int p = 2; p * p <= 10000001; p++)
    {
        // If prime[p] is not changed,
        // then it is a prime
        if (prime[p] == true)
        {
            // Update all multiples
            // of p greater than or
            // equal to the square of it
            // numbers which are multiple
            // of p and are less than p^2
            // are already been marked.
            for (int i = p * p; i <= 10000001; i += p)
                prime[i] = false;
        }
    }
    dp[2] = 1;
    dp[3] = 2;
    dp[4] = 2;
    for(ll i = 5; i <= 10000001; i++ )
    {
    	if( i%2 == 0 )
    	{
    		if( prime[i/2] ) dp[i] = dp[i-1] - 1;
    		else dp[i] = dp[i-1];
    	}
    	else
    	{
    		if( prime[i] )
    		{
    			dp[i] = dp[i-1] + 1;
    		}
    		else dp[i] = dp[i-1];
    	}
    }
	// MEMS(a,-1);
	
	// for( ll i = 1; i <= 8 ; i++ ) cout << a[i] << " ";
	test(t)
	{
		
		   // Print all prime numbers
    	// for (int p = 2; p <= 10; p++)
        	// if (prime[p]) cout << p << " ";
		ll n;
		cin >> n;
		// ll ans = 1;
		// for( ll i = n; i >= 0; i--)
		// {
		// 	if( prime[i] )
		// 	{
		// 		if( i*2 > n ) ans++;
		// 		else break;
		// 	}
		// }
		// if( n == 2 ) cout << 1;
		// else cout << ans;
		// cout << endl;
		cout << dp[n] << endl;
		// ll a[n+1];
		// ll vis[n+1];
		// MEMS(vis, 0);
		// MEMS(a, -1);
		// for( ll i = 2; i <= n; i++ )
		// {
		// 	for( ll j = i; j <= n; j += i)
		// 	{
		// 		if( j + i <= n ) a[j] = j + i;
		// 	}
		// }
		// for( ll i = 2; i <= n; i++ ) cout << a[i] << " ";
		// cout << endl;
		// ll ans = 0;
		// for( ll i = 2; i <= n; i++ )
		// {
		// 	if( vis[i] == 0 )
		// 	{
		// 		ans++;
		// 		vis[i] = 1;
		// 		ll temp = i;
		// 		while(true)
		// 		{
		// 			temp = a[i];
		// 			if( temp = -1 ) break;
		// 			vis[temp] = true;
		// 		} //
		// 	} 
		// }

		// // for( ll i = 2; i <= n; i++ )
		// // {
		// // 	if( a[i] == -1 ) ans++;
		// // }
		// cout << ans << endl;	

	}
}
