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
int main()
{
    #ifndef ONLINE_JUDGE
       freopen("input.txt","r",stdin);
       freopen("output.txt","w",stdout);
    #endif

    test(t)
    {
    	ll h,m;
    	cin >> h >> m;
    	string s;
    	cin >> s;
    	string hrs = s.substr(0,2);
    	string mins = s.substr(3);
    	ll v[10];
    	v[0] = 1;
    	v[1] = 1;
    	v[2] = 1;
    	v[3] = 0;
    	v[4] = 0;
    	v[5] = 1;
    	v[6] = 0;
    	v[7] = 0;
    	v[8] = 1;
    	v[9] = 0;
    	ll a[10];
    	a[0] = 1;
    	a[1] = 2;
    	a[2] = 5;
    	a[3] = 5;
    	a[4] = 5;
    	a[5] = 8;
    	a[6] = 8;
    	a[7] = 8;
    	a[8] = 0;
    	a[9] = 0;
    	ll f = 0;
    	ll h1 = hrs[0] - '0';
    	ll h2 = hrs[1] - '0';
    	ll m1 = mins[0] - '0';
    	ll m2 = mins[1] - '0';
    	// cout << h1 << h2 << " " <<m1 << m2;
    	if( v[m2] == 0 )
    	{
    		m2 = a[m2];
    		if(m2 == 0) f = 1;
    	}
    	// else
    	// {
    	// 	m2 = a[m2];
    	// }
    	if ( f == 1)
    	{
    		m1 = a[m1];
    		f = 0;
    	}
    	else
    	{
    		if ( v[m1] == 0)
    		{
    			m1 = a[m1];
    		}
    	}
    	if (m1 == 0 || 10*m1 + m2 >= m)
    	{
    		m1 = 0;
    		m2 = 0;
    		f = 1;
    	}
    	// cout << m1 << m2;
    	if ( f == 1)
    	{
    		h2 = a[h2];
    		f = 0;
    		if( h2 == 0)
    		{
    			f = 1;
    		}
    	}
    	else
    	{
    		if ( v[h2] == 0)
    		{
    			h2 = a[h2];
    			if ( h2 == 0) f = 1;
    		}

    	}
    	if ( f == 1)
    	{
    		h1 = a[h1];
    	}
    	else
    	{
    		if( v[h1] == 0)
    		{
    			h1 = a[h1];
    		}
    	}
    	if ( h1 == 0 || 10*h1 + h2 >= h)
    	{
    		h1 = 0;
    		h2 = 0;
    	}
    	cout << h1 << h2 << ":" << m1 << m2 << endl;

    }
}
