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
ll l_socks[200001], r_socks[200001];
int main()
{
	test(t)
	{
		ll n,l,r, ans = 0;
		cin >> n >> l >> r;
		forn(i,n + 1) l_socks[i] = 0, r_socks[i] = 0;
    	ll a[n], lt[l], rt[r];
		forn(i,l) cin >> lt[i], l_socks[lt[i]]++;
		forn(i,r) cin >> rt[i], r_socks[rt[i]]++;
		forn(i,n + 1)
		{
			if(l_socks[i] && r_socks[i] )
			{
				ll temp = min(l_socks[i], r_socks[i]);
				l_socks[i] -= temp;
				l -= temp;
				r_socks[i] -= temp;
				r -= temp;
			}
		}
		ll pair_left = 0, pair_right = 0;
		forn(i,n + 1)
		{
			pair_left += l_socks[i]/2;
			pair_right += r_socks[i]/2;
		}
		if( l >= r )
		{
			while( l >= r && pair_left > 0 )
			{
				if( l - 2 >= r )
				{
					l -= 2;
					pair_left--;
					ans += 1;
				}
				else
				{
					break;
				}
			}
			ans += l;
		}
		else
		{
			while( l <= r && pair_right > 0 )
			{
				if( r - 2 >= l)
				{
					r -= 2;
					pair_right--;
					ans += 1;
				}
				else
				{
					break;
				}
			}
			ans += r;
		}
		cout << ans << endl;
	}
}
