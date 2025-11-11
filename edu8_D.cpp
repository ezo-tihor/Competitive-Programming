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

ll dp[2005][2005][2];
ll presolve[2005];
vector<int> digits;
ll m,d;
string a,b; 

ll digsum(int ind, int rem, int tight)
{
	if(ind == digits.size())
	{
		return (rem == 0);
	}
	if( dp[ind][rem][tight] != -1)
	{
		return dp[ind][rem][tight];
	}
	ll res = 0;
	int k;
	if( tight ) k = digits[ind];
	else k = 9;
	for(int i = 0; i <= k; i++ )
	{
		if(ind == 0 && i == 0 ) continue;
		int new_tight;
		if(digits[ind] == i ) new_tight = tight;
		else new_tight = 0;
		// if( i > 0 && f == -1)
		// {
		// 	if(ind%2 == 0 ) f = 1;
		// 	else f = 0;
		// }
		if(ind%2 == 0 && i == d)
		{
			continue;
		}
		if(ind%2 == 1 && i != d) continue;
		res += digsum(ind + 1, (rem*10 + i)%m, new_tight);
		res %= MOD;
	}
	dp[ind][rem][tight] = res%MOD;
	return res%MOD;
}

ll solve(string a)
{
	digits.clear();
	// ll lol = a;
	
	for(ll i = 0; i < a.length(); i++ )
	{
		digits.pb((ll)(a[i] - '0'));
	}
	// put(digits);
	// reverse(digits.begin(), digits.end());
	int len = digits.size();
	ll res = digsum(0, 0, 1);
	// if(lol <= 9 ) return 0;
	return res%MOD;

}

ll isgood(string a)
{
	ll rem = 0;
	for(ll i = 0; i < a.length(); i++ )
	{
		rem = (rem*10) + (ll)(a[i] - '0');
		rem %= m;
		if(i%2 == 1 && (ll)(a[i] - '0') != d )
		{
			return 0;
		}
		if(i%2 == 0 && (ll)(a[i] - '0') == d )
		{
			return 0;
		}
	}
	if(rem != 0 ) return 0;
	return 1;
}

void test_cases()
{
	cin >> m >> d >> a >> b;
	MEMS(dp, -1);
	// cout << solve(b) << endl;
	MEMS(presolve, -1);

	ll left = 0, ans_left = 0;

	left = b.length() - 1;
	string temp = "";
	ans_left += solve(b);
	// deb1(ans_left);
	ans_left %= MOD;
	// deb1(ans_left);
	// temp = 0;
	while(left--)
	{
		// temp = temp*10 + 9;

		temp = temp + "9";
		// deb1(temp);
		// if( presolve[temp.length()] != -1 )
		// {
		// 	ans_left += presolve[temp.length()];
		// 	ans_left %= MOD;
		// }
		// else
		// {
			presolve[temp.length()] = solve(temp);
			ans_left += presolve[temp.length()];
			ans_left %= MOD;
		// }
	}
	for(ll i = 2; i < b.length(); i++ ) 
	{
		presolve[i] += presolve[i-1];
		presolve[i] %= MOD;
	}
	// deb1(ans_left);
	MEMS(dp, -1);
	ll right = 0, ans_right = 0;
	// temp = "";

	// right = a.length() - 1;
	ans_right += solve(a);
	ans_right %= MOD;
	
	ans_right += presolve[a.length() - 1];
	ans_right %= MOD;

	// while(right--)
	// {
	// 	// temp = temp*10 + 9;

	// 	temp = temp + "9";
	// 	// deb1(temp);
	// 	if( presolve[temp.length()] != -1 )
	// 	{
	// 		ans_right += presolve[temp.length()];
	// 		ans_right %= MOD;
	// 	}
	// 	else
	// 	{
	// 		presolve[temp.length()] = solve(temp);
	// 		ans_right += presolve[temp.length()];
	// 		ans_right %= MOD;
	// 	}
	// }

	// cout << ans_left << " " << ans_right << endl;
	cout << (ans_left - ans_right + isgood(a) + MOD)%MOD;
	// cout << solve(b) << " " << solve(a);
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
