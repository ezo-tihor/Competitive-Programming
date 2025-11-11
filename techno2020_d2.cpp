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

// struct myComp {
//     constexpr bool operator()( pp const& a, pp const& b)
//         const noexcept
//     {
//         return a.se < b.se;
//     }
// };
// priority_queue<pp,vector<pp>,myComp> pq;

bool mycomp(pp const& a, pp const& b)
{
	if(a.ff > b.ff)
	{
		return true;
	}
	else if( a.ff < b.ff)
	{
		return false;
	}
	else
	{
		if(a.ss < b.ss)
		{
			return true;
		}
		return false;
	}

}

void test_cases()
{
	ll n;
	cin >> n;
	ll og[n+1];
	pp a[n+1];
	for(ll i = 1; i <= n; i++ )
	{
		cin >> og[i];
		a[i].ff = og[i];
		a[i].ss = i;
	}
	ll m;
	cin >> m;
	pp queries[m];
	ll ans[m];
	pp dup[m];
	for(ll i = 0; i < m; i++ )
	{
		cin >> queries[i].ff >> queries[i].ss;
		dup[i].ff = queries[i].ff;
		dup[i].ss = i;
	}
	sort(a + 1, a + n + 1, mycomp);
	sort(dup, dup + m);
	// cout << endl;
	// for(int i = 1; i <= n; i++ )
	// {
	// 	cout << a[i].ff << " " << a[i].ss << endl;
	// }
	// cout << endl;
	// for(ll i = 0; i < m; i++ )
	// {
	// 	cout << dup[i].ff << " " << dup[i].ss << endl;
	// }
	ordered_set<ll> s;
	ll ind = 1;
	for(ll i = 0; i < m; i++ )
	{
		// deb2(s.size(), dup[i].ff);
		while(s.size() < dup[i].ff)
		{
			// cout << "insert " << a[ind].ss << endl;
			s.insert(a[ind++].ss);
		}
		// deb2(s.size(), dup[i].ff); 
		// cout << *(s.find_by_order(0)) << endl;
		// cout << "ans " << *(s.find_by_order(queries[dup[i].ss].ss - 1)) << endl;
		ans[dup[i].ss] = og[*(s.find_by_order(queries[dup[i].ss].ss - 1))];
	}

	for(ll i = 0; i < m; i++ )
	{
		cout << ans[i] << endl;
	}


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


// 1 2 1 3 1 2 1

// 1 - 1,3,5,7

// 2 - 2,6 

// 3 - 4

// sort - 3 2 2 1 1 1 1