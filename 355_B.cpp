#pragma GCC target ("avx2")
#pragma GCC optimization ("O3")
#pragma GCC optimization ("unroll-loops")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,tune=native")
#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
#define pb push_back
#define mp make_pair
#define MEMS(x,t) memset(x, t, sizeof(x))
#define mod 1000000007
#define forn(i,n) for (ll i = 0; i < n; i++)
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define rrep(i,a,b) for( int i = a; i >= b; i--)
#define map map<ll,ll>
#define fi first
#define se second
#define set set<ll>
#define pp pair<ll,ll>
using namespace std;
bool sortbysec(const pp &a,
              const pp &b)
{
    return (a.second < b.second);
}
int gcd(int a, int b) { return __gcd(a,b);}
int lcm(int a, int b) { return a*b/__gcd(a,b);}
ll fact(ll x)
{
    ll ans = 1;
    while(x) ans *= x--;
    return ans;
}
ll sq(ll x)
{
    return x*x;
}
ll ncr(ll n, ll r)
{
    r = min(r,n-r);
    ll c[r+1];
    MEMS(c,0);
    c[0] = 1;
    for ( ll i = 1; i <= n; i++ )
    {
        for( ll j = min(i,r); j > 0; j--) c[j] = (c[j] + c[j-1])%mod;
    }
    return c[r];
}
ll ceil(ll x, ll y)
{
	return (x + y - 1)/y;
}
ll cnt(ll x)
{
	ll a[6];
	forn(i,6) a[i] = 0;
	ll i = 0;
	while( x > 0 )
	{
		a[i++] = x%2;
		x = x/2;
	}
	ll ans = 0;
	forn(i,6)
	{
		if( a[i] == 0) ans++;
	}
	return ans;

}
int main()
{
	// cout << int('A') << " " << int('a');
	string s;
	cin >> s;
	ll ans = 1;
	ll count = 0;

	for(ll i = 0; i < s.length(); i++ )
	{
		if( s[i] <= '9' && s[i] >= '0')
		{
			count += cnt(s[i] - '0');
		}
		else if( s[i] >= 'A' && s[i] <= 'Z')
		{
			count += cnt(s[i] - 'A' + 10);
		}
		else if( s[i] >= 'a' && s[i] <= 'z')
		{
			count += cnt(s[i] - 'a' + 36);
		}
		else if( s[i] == '-')
		{
			count += cnt(62);
		}
		else if( s[i] == '_') count += cnt(63);
	}
	while(count--)
	{
		ans = (ans*3)%mod;
	}
	cout << ans%mod;
}
