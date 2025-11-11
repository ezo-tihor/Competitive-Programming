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

void test_cases()
{
	ll w,h,x1,x2,y1,y2, a,b, top, bottom, left, right;
	cin >> w >> h;
	cin >> x1 >> y1 >> x2 >> y2;
	cin >> a >> b;
	bottom = y1;
	top = h - y2;
	left = x1;
	right = w - x2;
	double zero = 0;
	ll ans = 10000000000;
	// cout << fixed << setprecision(9) << zero;
	deb4(bottom, top, left, right);
	if(b <= bottom)
	{
		cout << fixed << setprecision(9) << zero;
		return;
	}
	if( b <= top)
	{
		cout << fixed << setprecision(9) << zero;
		return;
	}
	if( a <= left || a <= right)
	{
		cout << fixed << setprecision(9) << zero;
		return;
	}
	deb1( b - bottom);
	if( top >= b - bottom)
	{
		ans = min(ans, b - bottom);
		deb1(ans);
		// cout << fixed << setprecision(9) << b - bottom;
		// return;	
	}
	deb1(b - top);
	if( bottom >= b - top)
	{
		ans = min(ans, b - top);
		deb1(ans);
		// cout << fixed << setprecision(9) << b - top;
		// return;	
	}
	if( right >= a - left)
	{
		ans = min(ans, b - left);
		deb1(ans);
		// cout << fixed << setprecision(9) << a - left;
		// return;	
	}
	if( left >= a - right)
	{
		ans = min(ans, a - right);
		deb1(ans);
		// cout << fixed << setprecision(9) << a - right;
		// return;	
	}
	cout << ans;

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
