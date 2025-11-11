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
	int a[n], b[n];
	string s;
	cin >> s;
	for(int j = 0; j < n; j++ )
	{
		a[j] = s[j] - '0';
	}
	cin >> s;
	for(int j = 0; j < n; j++ )
	{
		b[j] = s[j] - '0';
	}
	bool ok = true;
	int prev = 0, curr = 0, ind = 0;
	while(ind < n)
	{
		if(curr == 0)
		{
			if(a[ind] < 3)
			{
				if(prev == 0)
				{
					prev = 0;
					curr = 0;
					ind++;
				}
				else if(prev == 1)
				{
					ok = false;
					break;
				}
				else
				{
					ok = false;
					break;
				}
			}
			else
			{
				if(prev == 0)
				{
					curr = 1;
					prev = 2;
				}
				else if(prev == 1)
				{
					ind++;
					curr = 0;
					prev = 0;
				}
				else
				{
					ok = false;
					break;
				}
			}
		}
		else
		{
			if(b[ind] < 3)
			{
				if(prev == 0)
				{
					curr = 1;
					ind++;
					prev = 0;
				}
				else if(prev == 1)
				{
					ok = false;
					break;
				}
				else
				{
					ok = false;
					break;
				}
			}
			else
			{
				if(prev == 0)
				{
					prev = 1;
					curr = 0;
					// prev = 0;
				}
				else if(prev == 1)
				{
					ok = false;
					break;
				}
				else
				{
					curr = 1;
					prev = 0;
					ind++;
				}
			}
		}

	}
	if(!ok) cout << "NO";
	else if(curr == 1) cout << "YES";
	else
	{
		cout << "NO";
	}
	cout << endl;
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
