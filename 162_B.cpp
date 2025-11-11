#include<bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
// using namespace  __gnu_pbds;
// using namespace std::chrono;
using namespace std;
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define endl "\n"
#define pb push_back
#define mp make_pair
#define MEMS(x,t) memset(x, t, sizeof(x))

//pairs
#define ff first
#define ss second
#define pp pair<ll,ll>


//loops
#define forn(i,n) for(int i = 0; i < n; i++ )
#define read(a) for(auto &x : a) cin >> x;
#define put(a) for(auto &x : a) cout << x << " "; cout << endl;
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define rrep(i,a,b) for( int i = a; i >= b; i--)

//debug
#define deb1(a)             cout<<#a<<"="<<a<<endl;
#define deb2(a,b)           cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<endl;
#define deb3(a,b,c)         cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<" "<<#c<<"="<<c<<endl;
#define deb4(a,b,c,d)       cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<" "<<#c<<"="<<c<<" "<<#d<<"="<<d<<endl;
#define deb5(a,b,c,d,e)     cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<" "<<#c<<"="<<c<<" "<<#d<<"="<<d<<" "<<#e<<"="<<e<<endl;
#define deb6(a,b,c,d,e,f)   cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<" "<<#c<<"="<<c<<" "<<#d<<"="<<d<<" "<<#e<<"="<<e<<" "<<#f<<"="<<f<<endl;

// template<typename T> using ordered_set = tree<T, null_type,less<T>, rb_tree_tag,tree_order_statistics_node_update>;

//constants
double PIE = 3.1415926536;
ll MOD = 1000000007;

//functions

ll gcd(ll a, ll b)
{
	if(a == 0)
	{
		return b;
	}
	if(b == 0)
	{
		return a;
	}
	return gcd(b, a%b);
}
ll lcm(ll a, ll b)
{
	if(a == 0)
	{
		return b;
	}
	if(b == 0)
	{
		return a;
	}
	return (a*b)/gcd(a,b);
}
ll ceil(ll x, ll y)
{
	return (x + y - 1)/y;
}
ll fast_pow(ll a, ll p){
	if(p == 0) return 1;
 
	ll z = fast_pow(a,p/2);
	z = (z*z)%MOD;
	if(p%2) z = (z*a)%MOD;
	return z;
}
ll mod_divide(ll a, ll b) 
{
	return ((a%MOD)*(fast_pow(b,MOD-2)%MOD))%MOD;
}
ll dp[100005], primes[100005];

ll nax = 100005;
ll spf[200005]; //spf = smallest prime factor
// vector<ll> primes;
void sieve() //nloglog(n)
{
	spf[1] = 1;
	
	for (int i=2; i < nax; i++)
	{
		spf[i] = i;
	}
	for (int i = 4; i < nax; i+=2)
	{
		spf[i] = 2;
	}
	for (int i = 3; i*i < nax; i++)
	{
		if (spf[i] == i)
		{
			for (int j = i*i; j < nax; j += i)
			{
				if (spf[j]==j)
				{
					spf[j] = i;
				}
			}
		}
	}

}
set<ll> factorization(ll x) //log(x)
{
	// vector<ll> factors;
	set<ll> factors;
	while (x != 1)
	{
		// factors.push_back(spf[x]);
		factors.insert(spf[x]);
		x = x / spf[x];
	}
	return factors;
}

void test_cases()
{
	int n;
	cin >> n;
	int a[n];
	ll ans = 0;
	for(int i = 0; i < n; i++ )
	{
		cin >> a[i];
		// set<ll> factors = factorization(a[i]);
		// put(factors);
	}
	for(int i = 0; i < n; i++ )
	{
		dp[a[i]] = 1;
		set<ll> factors = factorization(a[i]);
		for(auto p : factors)
		{
			dp[a[i]] = max(dp[a[i]], 1 + primes[p]);
		}
		for(auto p : factors)
		{
			primes[p] = max(primes[p], dp[a[i]]);
		}
		ans = max(ans, dp[a[i]]);
	}
	// for(int i = 0; i < n; i++ )
	// {
	// 	deb2(a[i], dp[a[i]]);
	// }
	// for(int i = 1; i < 10; i++ )
	// {
	// 	deb2(i, primes[i]);
	// }
	// deb1(ans);
	cout << ans << endl;
}

int main()
{
	#ifndef ONLINE_JUDGE
		freopen("input.txt","r",stdin);
		freopen("output.txt","w",stdout);
	#endif
	fastio;
	int T = 1;
	// cin >> T;
	sieve();
	while(T--)
	{
		test_cases();
	}
}
