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
int main()
{
	test(t)
	{
		ll n,l,r;
		cin >> n >> l >> r;
		vector<ll> left;
		vector<ll> right;
		map li;
		map ri;
		set s;
		forn(i,l)
		{
			ll x;
			cin >> x;
			s.insert(x);
			li[x]++;
			left.pb(x);
		}
		forn(i,r)
		{
			ll x;
			cin >> x;
			s.insert(x);
			ri[x]++;
			right.pb(x);
		}
		ll ans = 0;
		for(auto i : s)
		{
			if( li[i] > 0 && ri[i] > 0 )
			{
				ll temp = min(li[i],ri[i]);
				li[i] -= temp;
				ri[i] -= temp;
			}

		}
		ll l_count = 0, r_count = 0;
		for( auto i : li )
		{
			cout << i.first << " " << i.second << endl;
			if( i.second > 0)
			{
				ans += (i.second)/2;
				ll temp = i.second;
				li[i.first] = (temp)%2;
			}
			if( i.second > 0 )
			{
				l_count++;
			}
		}
		cout << l_count << endl;
		for( auto i : ri )
		{
			cout << i.first << " " << i.second << endl;
			if( i.second > 0)
			{
				cout << "yo";
				ans += (i.second)/2;
				ll temp = i.second;
				ri[i.first] = (temp)%2;
			}
			if( i.second > 0 )
			{
				r_count++;
			}
		}
		cout << r_count << endl;
		ans += max(r_count, l_count);
		cout << ans << endl;

	}
}
