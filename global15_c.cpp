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
	int n,k;
	cin >> n >> k;
	int vis[2*n + 1];
	MEMS(vis,0);
	vector<pair<int,int>> v;
	for(int i = 0; i < k; i++ )
	{
		int x,y;
		cin >> x >> y;
		vis[x] = 1;
		vis[y] = 1;
		if(x > y) swap(x,y);
		v.pb(make_pair(x,y));
	}
	int cnt = 0;
	// cout << "v " << endl;
	// for(int i = 0; i < v.size(); i++ )
	// {
	// 	cout << v[i].ff << " " << v[i].ss << endl;
	// }
	// for(int i = 0; i < v.size(); i++ )
	// {
	// 	for(int j = i + 1; j < v.size(); j++ )
	// 	{
	// 		int a1 = v[i].ff;
	// 		int b1 = v[i].ss;
	// 		int a2 = v[j].ff;
	// 		int b2 = v[j].ss;
	// 		if(a1 < a2 && a2 < b1 && b1 < b2)
	// 		{
	// 			deb2(i,j);
	// 			cnt++;
	// 		}
	// 		else if(a1 > a2 && a1 < b2 && b1 > b2)
	// 		{
	// 			deb2(i,j);
	// 			cnt++;
	// 		}
	// 	}
	// }
	vector<int> temp;
	for(int i = 1; i <= 2*n; i++ )
	{
		if( !vis[i] ) temp.pb(i);
	}
	for(int i = 0; i < temp.size()/2; i++ )
	{
		v.pb(make_pair(temp[i], temp[i + n - k]));
	}
	for(int i = 0; i < v.size(); i++ )
	{
		for(int j = i + 1; j < v.size(); j++ )
		{
			int a1 = v[i].ff;
			int b1 = v[i].ss;
			int a2 = v[j].ff;
			int b2 = v[j].ss;
			if(a1 < a2 && a2 < b1 && b1 < b2)
			{
				// deb2(i,j);
				cnt++;
			}
			else if(a1 > a2 && a1 < b2 && b1 > b2)
			{
				// deb2(i,j);
				cnt++;
			}
		}
	}
	cout << cnt << endl;
}

int main()
{
    fastio;
    int T = 1;
    cin >> T;
    while(T--)
    {
        test_cases();
    }
}
