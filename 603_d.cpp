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

int dp[26][26], vis[26];
vector<int> cc;
set<int> dis;
void dfs(int u)
{
	if(!vis[u])
	{
		cc.pb(u);
		vis[u] = 1;
		for(int v = 0; v < 26; v++ )
		{
			if(v != u && !vis[v] && dp[u][v] == 1 )
			{
				dfs(v);
			}
		}
	}
}

void test_cases()
{
	int n;
	cin >> n;
	for(int i = 0; i < n; i++ )
	{
		string s;
		cin >> s;
		int len = s.size();
		for(int j = 0; j < len; j++ )
		{
			dis.insert(j);
		}
		for(int j = 0; j < len; j++ )
		{
			for(int k = j + 1; k < len; k++ )
			{
				if(s[j] != s[k])
				{
					int x = s[j] - 'a';
					int y = s[k] - 'a';
					dp[x][y] = 1;
					dp[y][x] = 1;
				}
			}
		}
	}
	for(int i = 0; i < 5; i++)
	{
		for(int j = 0; j < 5; j++ )
		{
			cout << dp[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;
	int ans = 0;
	for(auto i : dis)
	{
		if(!vis[i])
		{
			cc.clear();
			dfs(i);
			for(auto z : cc) cout << z << " ";
			cout << endl;
			ans = max(ans, (int)cc.size());
		}
	}
	deb1(ans);
	cout << n - ans + 1;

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
