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

vector<long long> primes;
ll nax = 2e5 + 5;
vector<bool> is_prime(nax+1, true);
void sieve(){
    is_prime[0] = is_prime[1] = false;
    for (ll i = 2; i <= nax; i++) {
        if (is_prime[i] && i * i <= nax) {
            for (ll j = i * i; j <= nax; j += i)
                is_prime[j] = false;
        }
    }
    for(ll i=2;i<=nax;i++){
        if(is_prime[i]){
            primes.push_back(i);
        }
    }
}
map<ll,ll> factorization(long long n) {
    map<ll,ll> factors;
    for (long long d : primes) {
        if (d * d > n)
            break;
        while (n % d == 0) {
            factors[d]++;
            n /= d;
        }
    }
    if (n > 1)
        factors[n]++;
    return factors;
}

void test_cases()
{
	ll p,q,x = 0;
	cin >> p >> q;
	if( p < q )
	{
		cout << p << endl;
	}
	else
	{
		if( p%q != 0 )
		{
			cout << p << endl;
		}
		else
		{
			map<ll,ll> m = factorization(q);
			// for(auto i : m ) cout << i.ff << " " << i.ss << endl;
			for(auto i : m)
			{
				ll c = i.ff;
				ll d = i.ss;
				ll temp = p;
				while(temp%c == 0)
				{
					temp /= c;
				}
				temp = temp*(fast_pow(c,d-1));
				x = max(temp, x);
			}
			cout << x << endl;
		}
	}
}

int main()
{
    fastio;
    sieve();
    int T = 1;
    cin >> T;
    while(T--)
    {
        test_cases();
    }
}
