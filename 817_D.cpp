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
#define ff first
#define ss second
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


// int t[100];
ll *a = new ll[3000500];
ll n, og;
// t_min[100];
ll *t = new ll[3000500];
ll *t_min = new ll[3000500];

void build_rec(ll v, ll tl, ll tr) {
    if (tl == tr) {
        // t[v] = a[tl];
        t[v] = tl;
    } else {
        ll tm = (tl + tr) / 2;
        build_rec(v*2, tl, tm);
        build_rec(v*2+1, tm+1, tr);
        if( a[t[v*2]] >= a[t[2*v +1]] )
        {
        	t[v] = t[v*2];
        }
        else
        {
        	t[v] = t[2*v + 1];
        }
    }
}

void build_min(ll v, ll tl, ll tr) {

    if (tl == tr) {
        t_min[v] = tl;
    } else {
        ll tm = (tl + tr) / 2;
        build_min(v*2, tl, tm);
        build_min(v*2+1, tm+1, tr);
        t_min[v] = t_min[v*2] + t_min[v*2 + 1];
        if( a[t_min[v*2]] > a[t_min[2*v +1]] )
        {
        	t_min[v] = t_min[v*2 + 1];
        }
        else
        {
        	t_min[v] = t_min[2*v];
        }
    }
}
int max_it(int l, int r)
{
	l += n;
	r += n;
	ll s = -1;
	while(l <= r )
	{
		if( l%2 == 1 )
		{
			if( s == -1)
			{
				s = t[l];
			}
			else
			{
				if(a[s] < a[t[l]])
				{
					s = t[l];
				}
			}
			l++;
		}
		if(r%2 == 0)
		{
			if(s == -1)
			{
				s = t[r];
			}
			else
			{
				if( a[s] < a[t[r]] )
				{
					s = t[r];
				}
			}
			r--;		}
		l = l/2;
		r = r/2;
	}
	return s;
}

ll min_it(ll l, ll r)
{
	l += n;
	r += n;
	ll s = -1;
	while(l <= r )
	{
		if( l%2 == 1 )
		{
			if( s == -1)
			{
				s = t_min[l];
			}
			else
			{
				if(a[s] > a[t_min[l]])
				{
					s = t_min[l];
				}
			}
			l++;
		}
		if(r%2 == 0)
		{
			if(s == -1)
			{
				s = t_min[r];
			}
			else
			{
				if( a[s] > a[t_min[r]] )
				{
					s = t_min[r];
				}
			}
			r--;
		}
		l = l/2;
		r = r/2;
	}
	return s;
}

ll max_repeat = 0, min_repeat = 0;

void max_calc(ll l, ll r)
{
	if(l > r ) return;
	ll x = max_it(l,r);
	max_repeat += a[x]*(x - l + 1)*(r - x + 1);
	max_calc(l,x-1);
	max_calc(x+1,r);
}

void min_calc(ll l, ll r)
{
	if( l > r )
	{
		return;
	}
	ll x = min_it(l,r);
	min_repeat += a[x]*(x - l + 1)*(r - x + 1);
	min_calc(l,x-1);
	min_calc(x + 1, r);
}

void test_cases()
{
	cin >> n;
	og = n;
	forn(i,n) cin >> a[i];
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
	build_rec(1,0,n - 1);
	build_min(1,0,n-1);
	max_calc(0,og-1);
	min_calc(0,og-1);
	cout << max_repeat - min_repeat << endl;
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

