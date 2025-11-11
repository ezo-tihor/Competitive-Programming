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

// int t[100], a[100];

ll *a = new ll[10000000];

ll *t = new ll[10000000];

ll og, ans = 0, g, n;

void build_it(ll a[], ll n )
{
	for(ll i = 0; i < n; i++ )
	{
		t[n + i] = a[i];
	}
	for(ll i = n - 1; i >= 1; i-- )
	{
		t[i] = gcd(t[2*i],t[2*i + 1]);
	}

}

ll sum_it(ll a, ll b)
{
	a += n;
	b += n;
	ll s = 0;
	while(a <= b )
	{
		if( a%2 == 1 )
		{
			s =  gcd(t[a++],s);
			if(s < g)
			{
				break;
			}
		}
		if(b%2 == 0)
		{
			s = gcd(t[b--], s);
			if(s < g)
			{
				break;
			}
		}
		a = a/2;
		b = b/2;
	}
	return s;
}

ll f(ll l, ll r)
{
	l--;
	r--;
	bool ok = false;
	ll start = 1, end = r - l + 1;
	ll len = 0;
	while(start <= end )
	{
		ok = false;
		ll mid = (start + end)/2;
		for(ll i = l; i + mid - 1 <= r; i++ )
		{
			ll val = sum_it(i, i + mid - 1);
			if(val == g)
			{
				ok = true;
				len = mid;
				break;
			}
		}
		if(ok)
		{
			start = mid + 1;
		}
		else
		{
			end = mid - 1;
		}
	}
	// m[{l,r}] = len + 1;
	return len;	
}

void test_cases()
{
	cin >> n;
	og = n;
	for(ll i = 0; i < og; i++ ) cin >> a[i];
	// forn(i,n) cin >> a[i];
	ll x = 0;
	while(true)
	{
		if(1<<x >= n )
		{
			n = 1<<x;
			break;
		}
		else
		{
			x++;
		}
	}
	// cout << n;
	build_it(a,n);
	ll l,r;
	// cin >> g >> l >> r;
	// deb1(f(l,r));
	ll q;
	cin >> q;
	while(q--)
	{
		cin >> g >> l >> r;
		// deb1(f(l,r));
		// if(m[{l,r}] - 1 != -1 )
		// {
		// 	ans = ans^(m[{l,r}] - 1);
		// }
		ans = ans^f(l,r);
	}
	cout << ans;
	// for(int i = 1; i < 2*n; i++ ) cout << t[i] << endl;
}

int main()
{
    fastio;
    int T = 1;
    // cin >> T;
    while(T--)
    {
        test_cases();
    }
}


/*

6
3 3 3 6 12 3
9
3 1 3
3 2 5
3 3 6
6 4 6
6 5 6
3 4 6
3 1 6
5 5 5
12 5 5







*/