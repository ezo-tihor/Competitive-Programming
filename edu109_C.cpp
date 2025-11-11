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
	ll n;
	cin >> n;
	ll a[n], d[n];
	forn(i,n) cin >> a[i];
	forn(i,n)
	{
		char c;
		cin >> c;
		if( c == 'L') d[i] = -1;
		else d[i] = 1;
	}
	stack<ll> left;
	stack<ll> right;
	ll ans[n];
	forn(i,n)
	{
		if( d[i] == 1 )
		{
			right.push(a[i]);
		}
		else
		{
			if( !right.empty())
			{
				ll prev = right.top();
				right.pop();
				ll temp = (a[i] - prev)/2;
				ans[a[i]] = temp;
				ans[prev] = temp; 
			}
			else
			{
				left.push(a[i]);
			}
		}
	}
	vector<ll> rem_left;
	vector<ll> rem_right;
	while(!left.empty())
	{
		ll x = left.top();
		left.pop();
		rem_left.pb(x);
	}
	while(!right.empty())
	{
		ll x = right.top();
		right.pop();
		rem_right.pb(x);
	}
	reverse(rem_left.begin(), rem_left.end());
	reverse(rem_right.begin(), rem_right.end());
	for( auto i : rem_left ) cout << i << " ";
		cout << endl;
	for(auto i : rem_right) cout << i << " ";
		cout << endl;
}
