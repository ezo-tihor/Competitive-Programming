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

ll dp[3000+1][3000+1];
string a,b;
// ll lcs(int n, int m)
// {
// 	if(dp[n][m] != -1)
// 	{
// 		return dp[n][m];
// 	}
// 	if(n == 0 || m == 0)
// 	{
// 		return 0;
// 	}
// 	if(a[n-1] == b[m-1])
// 	{
// 		dp[n][m] = 1 + lcs(n-1,m-1);
// 		return dp[n][m];
// 	}
// 	else
// 	{
// 		dp[n][m] =  max(lcs(n,m-1), lcs(n-1,m));
// 		return dp[n][m];
// 	}

// }

void lcs(int n, int m)
{
	for(int i = 0; i <= n; i++ )
	{
		for(int j = 0; j <= m; j++ )
		{
			if( i == 0 || j == 0)
			{
				dp[i][j] = 0;
			}
			else if( a[i-1] == b[j-1])
			{
				dp[i][j] = 1 + dp[i-1][j-1];
			}
			else
			{
				dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
			}
		}
	}
}

void test_cases()
{
	
	cin >> a >> b;
	int n = a.length();
	int m = b.length();
	MEMS(dp, 0);
	lcs(n,m);
	int i = n;
	int j = m;
	vector<char> ans;
	while( i > 0 && j > 0)
	{
		if(a[i-1] == b[j-1])
		{
			ans.pb(a[i-1]);
			i--;
			j--;
		}
		else if(dp[i-1][j] > dp[i][j-1] )
		{
			i--;
		}
		else j--;
	}
	for(auto i = ans.rbegin(); i != ans.rend(); i++)
	{
		cout << *i;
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
