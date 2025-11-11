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
    // #ifndef ONLINE_JUDGE
    //    freopen("input.txt","r",stdin);
    //    freopen("output.txt","w",stdout);
    // #endif
    ll n, k;
    cin >> n >> k;
    char a[n+1][n+1];
    forn(i,n)
    {
    	forn(j,n) cin >> a[i][j];
    }
    ll x = 0, y = 0, ans = 0;
    forn(i,n)
    {
    	forn(j,n)
    	{
    		if( a[i][j] == '.')
    		{
	    		ll countx = 1;
	    		ll left = 0;
	    		ll right = 0;
	    		for(ll k = i-1; k >=0; k--)
	    		{
	    			if( a[k][j] == '.') left++;
	    			else break;
	    		}
	    		for(ll k = i+1; k < n; k++)
	    		{
	    			if( a[k][j] == '.') right++;
	    			else break;
	    		}
	    		ll total = left + right + 1;
	    		if( total >= k)
	    		{
	    			countx = min(min(left,right), total - k) + 1;
	    		}
	    		else countx = 0;
	    		countx = min(k,countx);


	    		ll county = 1;
	    		left = 0;
	    		right = 0;
	    		for(ll k = j-1; k >=0; k--)
	    		{
	    			if( a[i][k] == '.') left++;
	    			else break;
	    		}
	    		for(ll k = j+1; k < n; k++)
	    		{
	    			if( a[i][k] == '.') right++;
	    			else break;
	    		}
	    		total = left + right + 1;
	    		if( total >= k)
	    		{
	    			county = min(min(left,right), total - k) + 1;
	    		}
	    		else county = 0;
	    		county = min(k,county);

	    		if ( countx + county > ans) ans = countx + county,x = i, y = j;

	    		// if( i == 4 && j == 0) cout << countx << " " << county << endl;
	    	}

    	}
    }
    cout << x+1 << " " << y+1;
}
