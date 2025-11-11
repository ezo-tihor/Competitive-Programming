#pragma GCC target ("avx2")
#pragma GCC optimization ("O3")
#pragma GCC optimization ("unroll-loops")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,tune=native")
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
#define fi first
#define se second
#define pp pair<ll,ll>


//loops
#define forn(i,n) for (ll i = 0; i < n; i++)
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

int t[100], a[100], n;

void build_rec(int v, int tl, int tr) {
    if (tl == tr) {
        t[v] = a[tl];
    } else {
        int tm = (tl + tr) / 2;
        build_rec(v*2, tl, tm);
        build_rec(v*2+1, tm+1, tr);
        t[v] = t[v*2] + t[v*2 + 1];
    }
}

int sum_rec(int v, int tl, int tr, int l, int r)
{
	if( l > r)
	{
		return 0;
	}
	if( tl == l && tr == r )
	{
		return t[v];
	}
	int tm = (tl + tr)/2;
	return sum_rec(v*2, tl, tm, l, min(r,tm)) + sum_rec(v*2 + 1, tm + 1, tr, max(l, tm + 1), r);
}

void update_rec(int v, int tl, int tr, int pos, int val)
{
	if( tl == tr )
	{
		t[v] = val;
	}
	else
	{
		int tm = (tl + tr)/2;
		if( pos <= tm )
		{
			update_rec(v*2, tl, tm, pos, val);
		}
		else
		{
			update_rec(v*2 + 1, tm + 1, tr, pos, val);
		}
		t[v] = t[v*2] + t[v*2 + 1];
	}
}

void test_cases()
{
	cin >> n;
	forn(i,n) cin >> a[i];
	int x = 0;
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
	// build_it(a,n);
	// cout << sum_it(1,4) << endl;
	build_rec(1,0, n-1);
	update_rec(1, 0, n-1, 3, 10);
	// cout << sum_rec(1,0,n-1,2,3) << endl;
	for(int i = 1; i < 2*n; i++ ) cout << t[i] << endl;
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
