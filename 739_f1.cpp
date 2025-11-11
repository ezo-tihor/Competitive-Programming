// Given a and b, print the sum of all the digits appearing in
// integers between a and b.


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

vector<int> digits;
bool ok = false;
vector<ll> ans;
ll n,og;
map<ll,ll> m;
void f(int ind, set<int> s, ll num, int tight)
{
	// if(ok)
	// {
	// 	exit(0);
	// }
	// if(ind == -1 && (ll)s.size() <= og)
	// {
	// 	ok = true;
	// 	ans.pb(num);
	// 	deb2(ind, num);
	// 	// return num;
	// }

	if(ind == -1)
	{
		if( (ll)s.size() <= og )
		{
			ok = true;
			// cout << num;
			// exit(0);
			ans.pb(num);
			// m[num] = 1;
		}
		// deb2(ind, num);
		return;
	}
	if( (ll)s.size() > og )
	{
		return;
	}


	if(!ok)
	{
		int k;
		if(tight)
		{
			k = digits[ind];
		}
		else k = 0;
		for(int i = k; i <= 9; i++ )
		{
			int new_tight = 0;
			if(digits[ind] == i )
			{
				new_tight = tight;
			}
			set<int> yo = s;
			yo.insert(i);
			// s.insert(i);
			if(yo.size() <= og)
			{
				f(ind - 1, yo, 10*num + i, new_tight);
			}
		}
	}

}

void solve(ll a)
{
	digits.clear();
	while(a)
	{
		digits.pb(a%10);
		a = a/10;
	}
	// put(digits);
	int len = digits.size();
	set<int> s;
	// deb1(len);
	// ll res = digsum(len - 1, s, 1);
	f(len - 1, s, 0, 1);
	// return res;

}


void test_cases()
{
	// ll n,k;
	ok = false;
	ans.clear();
	cin >> n >> og;
	solve(n);
	sort(ans.begin(), ans.end());
	// put(ans);
	cout << ans[0];
	// cout << m[181111];

}

int main()
{
    // fastio;
    int T = 1;
    cin >> T;
    while(T--)
    {
        test_cases();
        cout << endl;
    }
}
