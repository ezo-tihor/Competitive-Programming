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
		ll n,m,x;
		cin >> n >> m >> x;
		ll a[n+1], pos[m+1];
		MEMS(pos,0);
		a[0] = 0;
		forn(i,n) cin >> a[i+1];
		priority_queue<pp, vector<pp>, greater<pp> > pq;
		sort(a, a + n + 1);
		for( ll i = 1; i <= m; i++ )
		{
			pos[i] = i;
			// vector<ll> temp;
			// temp.pb(i);
			pq.push(make_pair(a[i],i));
			// pq.push(a[i], temp);
		}
		// while( !pq.empty() )
		// {
		// 	cout << pq.top().first << " " << pq.top().second << endl;
		// 	pq.pop();
		// }
		for(ll i = m + 1; i < n + 1; i++ )
		{
			ll f,s;
			f = pq.top().first;
			s = pq.top().second;
			pos[i] = s;
			pq.pop();
			pq.push(make_pair(f + a[i], s)); 
		}
		cout << "YES" << endl;
		for(ll i =1; i <= n; i++ ) cout << pos[i] << " ";
		cout << endl;
		// pq.push(make_pair(2,3));
		// cout << pq.top().first << " " << pq.top().second;
	}

}
