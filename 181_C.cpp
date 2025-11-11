#pragma GCC target ("avx2")
#pragma GCC optimization ("O3")
#pragma GCC optimization ("unroll-loops")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,tune=native")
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
#define forn(i,n) for (ll i = 0; i < n; i++)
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

// ll fac[100005],inv[100005];
ll *fac = new ll[1000005];
ll *inv = new ll[1000005];
void factorials(int n=1000005)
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
	ll n,a,b;
	cin >> a >> b >> n;
	ll num;
	ll ans = 0;
	for(ll i = 0; i <= n; i++ )
	{
		num = a*i + b*(n-i);
		// deb1(num);
		bool ok = true;
		while(num)
		{
			ll temp = num%10;
			if(temp == a || temp == b )
			{
				num = num/10;
			}
			else
			{
				ok = false;
				break;
			}
		}
		if(ok)
		{
			ll val = nCr(n,i);
			ans = (ans + val)%MOD;
		}
	}
	cout << ans;
}

int main()
{
    fastio;
    int T = 1;
    // cin >> T;
    // deb1(nCr(4,2));
    factorials();
    while(T--)
    {
        test_cases();
    }
}
