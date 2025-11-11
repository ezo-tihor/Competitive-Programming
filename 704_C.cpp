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
	int n,m;
	cin >> n >> m;
	string s,t;
	cin >> s >> t;
	// vector<vector<int>> v(26);
	// for(int i = 0; i < 26; i++ )
	// {
	// 	vector<int> temp;
	// 	for(int j = 0; j < s.length(); j++ )
	// 	{
	// 		if( (int)(s[j] - 'a') == i )
	// 		{
	// 			temp.pb(j);
	// 		}

	// 	}
		
	// 	v[i] = temp;
	// }
	// vector<int> mx(26), mn(26);
	// for(int i = 0; i < 26; i++ )
	// {
	// 	int sz = v[i].size();
	// 	if( sz == 0 ) continue;
	// 	sort(v[i].begin(), v[i].end());
	// 	mx[i] = v[i][sz-1];
	// 	mn[i] = v[i][0];
	// }
	// // for(int i = 0; i < 26; i++ )
	// // {
	// // 	cout << mx[i] << " " << mn[i] << endl;
	// // }
	// int ans = 0;
	// for(int i = 1; i < m; i++ )
	// {
	// 	int curr = t[i] - 'a';
	// 	int prev = t[i-1] - 'a';
	// 	ans = max(ans, mx[curr] - mn[prev]);
	// 	ans = max(ans, mn[curr] - mx[prev]);
	// }
	// cout << ans;
	// for(int i = 0; i < 26; i++ )
	// {
	// 	for(int j : v[i]) cout << j << " ";
	// 	cout << endl;
	// }

	vector<int> left(m), right(m);
	int i = 0, j = 0;
	while(i < n)
	{
		if(s[i] == t[j] )
		{
			left[j] = i;
			j++;
		}
		i++;
	}
	i = n - 1; j = m - 1;
	while(i >= 0 )
	{
		if( s[i] == t[j] )
		{
			right[j] = i;
			j--;
		}
		i--;
	}
	// put(left);
	// put(right);
	int ans = 0;
	for(int i = 1; i < m; i++ )
	{
		int x = right[i] - left[i-1];
		ans = max(ans, x);

	}
	cout << ans;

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
