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
    	ll h1 = hrs[0] - '0';
    	ll h2 = hrs[1] - '0';
    	ll m1 = mins[0] - '0';
    	ll m2 = mins[1] - '0';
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
    	ll r[10];
    	r[0] = 0;
    	r[1] = 1;
    	r[2] = 5;
    	r[5] = 2;
    	r[8] = 8;
    	ll mm = 0, hh = 0;
    	mm = stoi(mins);
    	hh = stoi(hrs);
    	ll th = hh, tm = mm;
    	// cout << hh << mm;
    	ll d1 = 0, d2 = 0, f = 0;
    	for(ll i = mm; i < m; i++ )
    	{
    		ll x = i/10;
    		ll y = i%10;
    		if( v[x] && v[y])
    		{
    			if ( 10*r[y] + r[x] < h)
    			{	d2 = 1;
    				mm = i;
    				break;
    			}
    		}
    	}
    	// cout << mm << " ";
    	if( d2 == 0 )
    	{
    		mm = 0;
    		hh = (hh + 1)%h;
    	}
    	th = hh;
    	// if( tm == mm ) f = 1;
    	for(ll i = hh; i < h; i++)
    	{
    		ll x = i/10;
    		ll y = i%10;
    		if( v[x] && v[y])
    		{
    			if ( 10*r[y] + r[x] < m)
    			{	d1 = 1;
    				hh = i;
    				break;
    			}
    		}

    	}
    	// cout << hh << " ";
    	if( th == hh || d1 == 0)
    	{
    		// mm = 0;
    		if ( d1 == 0) hh = 0, mm = 0;
	    	if ( hh < 10 ) cout << 0 << hh;
	    	else cout << hh;
	    	cout << ":";
	    	if( mm < 10) cout << 0 << mm;
	    	else cout << mm;
    	}
    	else
    	{
    		mm = 0;
	    	if ( hh < 10 ) cout << 0 << hh;
	    	else cout << hh;
	    	cout << ":";
	    	if( mm < 10) cout << 0 << mm;
	    	else cout << mm;

    	}
    	// if ( d1 == 0) hh = 0;
    	// if ( hh < 10 ) cout << 0 << hh;
    	// else cout << hh;
    	// cout << ":";
    	// if( mm < 10) cout << 0 << mm;
    	// else cout << mm;
    	cout << endl;
    	// cout << hh << ":" << mm << endl;
    }
}
