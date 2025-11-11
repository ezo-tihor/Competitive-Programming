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
ll MOD = 998244353;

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

ll fac[200005],inv[200005];
void factorials(int n = 200005)
{
    fac[0] = 1;
    ll k=0;
    for(k=1; k<n; k++)
    {
        fac[k] = (fac[k - 1] * k) % MOD;
    }
    k--;
    inv[k]=fast_pow(fac[k],MOD-2);
    for(k--; k>=0; k--)
    {
        inv[k]=((inv[k+1]%MOD)*(k+1))%MOD;
    }
}

ll nCr(ll n, ll r)
{
    if(r>n || n<0 || r<0)
    {
            return 0;
    }
    return ((fac[n]*inv[r]%MOD) * (inv[n-r]%MOD))%MOD;
}

void test_cases()
{
	ll n;
	cin >> n;
	ll a[n];
	for(ll i = 0; i < n; i++ ) cin >> a[i];
	sort(a,a+n);
	if(a[n-1] == a[n-2])
	{
		cout << fac[n];
		return;
	}
	if(a[n-1] > a[n-2] + 1)
	{
		cout << 0;
		return;
	}
	ll x = 0, y = 0;
	for(ll i = 0; i < n; i++ )
	{
		if(a[i] == a[n-2])
		{
			y++;
		}
		else
		{
			x++;
		}
	}
	x--;
	// deb2(x,y);
	ll ans = 0;
	for(ll i = 0; i <= x; i++)
	{
		ll temp = 1;
		temp = (temp*nCr(x,i))%MOD;
		temp = (temp*fac[y+x-i])%MOD;
		temp = (temp*fac[i])%MOD;
		// deb1(temp);
		ans = (ans + temp)%MOD;
	}
	// cout << "lund ";
	ans = (fac[n] - ans + MOD)%MOD;
	cout << ans;
}

int main()
{
    fastio;
    int T = 1;
    cin >> T;
    factorials();
    while(T--)
    {
        test_cases();
    	cout << endl;
    }
}
