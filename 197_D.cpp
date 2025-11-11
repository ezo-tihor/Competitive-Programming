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

ll t[400005], a[200005], n,x,p;

void build_rec(ll v, ll tl, ll tr, int h) {
    if (tl == tr) {
        t[v] = a[tl];
    } else {
        ll tm = (tl + tr) / 2;
        build_rec(v*2, tl, tm, 1-h);
        build_rec(v*2+1, tm+1, tr, 1-h);
        if( h == 0) t[v] = t[v*2] | t[v*2 + 1];
        else t[v] = t[v*2] ^ t[v*2 + 1];
    }
}

void update_it(ll pos, ll val)
{
	pos += n;
	t[pos] = val;
	int cnt = 0;
	pos = pos/2;
	while(pos)
	{
		if(cnt == 0 )
		{
			t[pos] = t[2*pos] | t[2*pos + 1];
		}
		else
		{
			t[pos] = t[pos*2] ^ t[2*pos + 1];
		}
		pos = pos/2;

		cnt = 1 - cnt;
	}
}

void test_cases()
{
	// cout << "yo";
	// cout << fast_pow(2,17);
	ll a,b;
	cin >> a >> b;
	a--;
	update_it(a,b);
	cout << t[1] << endl;

}

int main()
{
    fastio;
    int T = 1;
    cin >> n;
    p = n;
    p = p%2;
    cin >> T;
    x = 1;
    while(n--)
    {
    	x = 2*x;
    	// cout << "yo";
    }
    // cout << x << endl;
    n = x;
    // cout << n;
    forn(i,n) cin >> a[i];
    if( p == 1 )
    {
    	build_rec(1,0,n-1,0);
    }
    else
    {
    	build_rec(1,0,n-1,1);
    }
    // for(int i = 1; i < 2*n; i++ ) cout << t[i] << endl;
    
    while(T--)
    {
        test_cases();
    }
}
