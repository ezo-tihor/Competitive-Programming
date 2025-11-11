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

ll arr[200005], in_deg[200005];

void test_cases()
{
	ll n;
	cin >> n;
	for(ll i = 0; i <= n; i++ ) in_deg[i] = 0;
	vector<ll> g_in[n+1];
	for(ll i = 1; i <= n; i++ )
	{
		ll x;
		cin >> x;
		arr[i] = x;
		in_deg[x]++;
		g_in[x].pb(i);
	}
	vector<ll> a;
	vector<ll> b;
	for(ll i = 1; i <= n; i++ )
	{
		if(in_deg[i] == 0 )
		{
			b.pb(i);
		}
		if(in_deg[i] > 1 )
		{                                       
			for(ll j = 0; j < in_deg[i] - 1; j++ )
			{
				a.push_back(g_in[i][j]);
			}
		}
	}

	// put(extra);
	// put(a);
	// put(b);
	ll len = a.size();
	// deb1(len);
	if(len == 0)
	{
		cout << n - len << endl;
		for(ll i = 1; i <= n; i++ ) cout << arr[i] << " ";
		cout << endl;
		return;
	}
	if( len == 1 )
	{
		ll temp_in, temp_out;
		for(ll i = 1; i <= n; i++ )
		{
			if(in_deg[i] == 0)
			{
				temp_in = i;
			}
		}
		for(ll i = 1; i <= n; i++ )
		{
			if(in_deg[i] == 2)
			{
				if(g_in[i][0] != temp_in )
				{
					temp_out = g_in[i][0];
				}
				else
				{
					temp_out = g_in[i][1];
				}
			}
		}


		arr[temp_out] = temp_in;
		cout << n - len << endl;
		for(ll i = 1; i <= n; i++ )
		{
			cout << arr[i] << " ";
		}
		cout << endl;
		// deb2(temp_in, temp_out);
		return;
	}



	for(ll i = 0; i < len - 1; i++ )
	{
		if( a[i] == b[i] )
		{
			swap(a[i], a[i+1]);
		}
	}
	if(a[len - 1] == b[len - 1])
	{
		swap(a[len - 1], a[len - 2]);
	}
	for(ll i = 0; i < len ; i++ )
	{
		arr[a[i]] = b[i];
	}
	cout << n - len << endl;
	for(ll i = 1; i <= n; i++ )
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}

int main()
{
    fastio;
    int T = 1;
    cin >> T;
    while(T--)
    {
        test_cases();
    }
}
