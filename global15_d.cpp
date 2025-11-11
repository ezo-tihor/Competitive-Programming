#pragma GCC optimize("Ofast")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,avx2,fma")
#pragma GCC optimize("unroll-loops")
#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace  __gnu_pbds;
using namespace std::chrono;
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
#define forn(a) for(auto &x : a)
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

template<typename T> using ordered_set = tree<T, null_type,less<T>, rb_tree_tag,tree_order_statistics_node_update>;

//constants
double PIE = 3.1415926536;
ll MOD = 1000000007;

//functions

int gcd(int a, int b) { return __gcd(a,b);}
int lcm(int a, int b) { return a*b/__gcd(a,b);}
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

bool final = false;
map<ll,ll> m;
ll n;
ll a[100];
// int arr[5];

void sum(ll n, ll total, ll hm)
{
	if(n < 0)
	{
		return;
	}
	if(m[total] || m[-total])
	{
		if(hm > 1)
		{
			final = true;
			return;
		}
	}
	sum(n - 1, total + a[n], hm + 1);
	sum(n-1, total, hm);
	// cout << total << endl;
}

void test_cases()
{
	final = false;
	m.clear();
	// int n;
	cin >> n;
	
	
	map<ll,ll> og;
	ll max_cnt = 0;
	bool ok = false;
	for(ll i = 0; i < n; i++ )
	{
		cin >> a[i];
		og[a[i]]++;
		ll x = abs(a[i]);
		m[x]++;
		max_cnt = max(max_cnt, m[x]);
		if( a[i] == 0 )
		{
			ok = true;
		}
	}
	sort(a,a+n);
	// for(int i = 0; i < n; i++) cout << a[i] << " " << dp[i] << endl;
	if(n == 1)
	{
		if( a[0] == 0 )
		{
			cout << "YES";
			return;
		}
		else
		{
			cout << "NO";
			return;
		}
	}
	if(ok)
	{
		cout << "YES";
		return;
	}
	if(max_cnt > 1)
	{
		cout << "YES";
		return;
	}
	sum(n-1,0,0);
	if(final)
	{
		cout << "YES";
	}
	else
	{
		cout << "NO";
	}
	// bool ans = false;
	// for(int i = 0; i < n; i++ )
	// {
	// 	for(int j = 0; j < n; j++ )
	// 	{
	// 		ll x = abs(a[i]);
	// 		ll y = abs(a[j]);
	// 		if(og[x+y] )
	// 		{
	// 			ans = true;
	// 		}
	// 		if(og[x-y] )
	// 		{
	// 			ans = true;
	// 		}
	// 		if(og[-x+y] )
	// 		{
	// 			ans = true;
	// 		}
	// 		if(og[-x-y] )
	// 		{
	// 			ans = true;
	// 		}

	// 	}
	// }
	// if(ans) cout << "YES";


}

int main()
{
    fastio;
    int T = 1;
    cin >> T;
    while(T--)
    {
        test_cases();
        cout << endl;
    }
}
