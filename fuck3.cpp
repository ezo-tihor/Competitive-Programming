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
	int n;
	cin >> n;
	// vector<int> len;
	// vector<int> diff;
	pp a[n];
	for(int i = 0; i < n; i++ )
	{
		int k, val = 0;
		cin >> k;
		// len.pb(k);
		a[i].ss = k;
		int arr[k];
		for(int i = 0; i < k; i++ )
		{
			cin >> arr[i];
			val = max(val, arr[i] - i + 1);									
			// deb1(val);
		}
		// deb1(val);
		// diff.pb(val);
		a[i].ff = val;
	}
	// put(len);
	// put(diff);
	// for(int i = 0; i < n; i++ )
	// {
	// 	cout << a[i].ff << " " << a[i].ss << endl;
	// } 
	// cout << endl;
	sort(a, a + n);
	// for(int i = 0; i < n; i++ )
	// {
	// 	cout << a[i].ff << " " << a[i].ss << endl;
	// }
	int curr = a[0].ff;
	int plus = 0;
	for(int i = 0; i < n; i++ )
	{
		if( a[i].ff <= curr)
		{
			curr += a[i].ss;
		}
		else
		{
			plus += a[i].ff - curr;
			curr = a[i].ff + a[i].ss;
		}
	}
	// curr += plus;
	// deb1(plus);
	cout << a[0].ff + plus << endl;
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


/*

8

8 11 14 17 21 20 17 13 16

1 14

3 7 3 20

1 3

1 11

2 7 1

6 13 21 11 18 8 21

10 15 1 3 13 22 8 18 2 18 13















3

2

2

3





*/
