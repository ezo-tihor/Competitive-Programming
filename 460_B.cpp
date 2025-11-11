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

ll dp[100][200][2];
vector<int> digits;
vector<ll> beauty;

ll digsum(int ind, int sum, int tight, vector<ll> num)
{
	if(ind == -1)
	{
		if(sum == 10)
		{
			ll val = 0;
			for(ll z = 0; z < num.size(); z++ )
			{
				val = 10*val + num[z];
			}
			beauty.pb(val);
		}
		return sum;
	}
	if( dp[ind][sum][tight] != -1)
	{
		if(sum == 10)
		{
			ll val = 0;
			for(ll z = 0; z < num.size(); z++ )
			{
				val = 10*val + num[z];
			}
			beauty.pb(val);
		}
		return dp[ind][sum][tight];
	}
	ll res = 0;
	int k;
	if( tight ) k = digits[ind];
	else k = 9;
	for(int i = 0; i <= k; i++ )
	{
		int new_tight;
		if(digits[ind] == i ) new_tight = tight;
		else new_tight = 0;
		vector<ll> temp = num;
		temp.pb(i);
		res += digsum(ind - 1, sum + i, new_tight, temp);
	}
	dp[ind][sum][tight] = res;
	return res;
}

void solve(ll a)
{
	digits.clear();
	MEMS(dp, -1);
	while(a)
	{
		digits.pb(a%10);
		a = a/10;
	}
	// put(digits);
	int len = digits.size();
	vector<ll> num;
	ll res = digsum(len - 1, 0, 1, num);
	// return res;
	deb1(res);

}


void test_cases()
{
	ll a,k;
	cin >> a >> k;
	solve(a);
	// cout << beauty.size() << endl;;
	sort(beauty.begin(), beauty.end());
	k--;
	// cout << beauty[k] << endl;
	for(auto i : beauty ) cout << i << " ";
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
