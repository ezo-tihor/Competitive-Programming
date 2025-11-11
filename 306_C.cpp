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
void print(ll a[], ll n )
{
	forn(i,n-3) cout << a[i];

}
int main()
{
    // #ifndef ONLINE_JUDGE
    //    freopen("input.txt","r",stdin);
    //    freopen("output.txt","w",stdout);
    // #endif

    string s;
    cin >>s;
    ll a[1000];
    forn(i, s.length()) a[i] = s[i] - '0';
    ll n = s.length();
    if( n == 1)
    {
    	cout << "YES" << endl << 0;
    }
    else if( n == 2)
    {
    	ll x = a[n-2];
    	ll y = a[n-1];
    	if( x%8 == 0) cout << "YES" << endl << x;
    	else if( y%8 == 0) cout << "YES" << endl << y;
    	else if( (10*x + y)%8 == 0) cout << "YES" << endl << x << y;
    	else cout << "NO";
    }
    else
    {

    	ll w = a[n-4], x = a[n-3], y = a[n-2], z = a[n-1];
    	// cout << x << y << z;
    	if( (100*x + 10*y + z)%8 == 0 )
    	{
    		cout << "YES" << endl;
    		print(a,n);
    		cout << x << y << z;
    	}
    	else if( (100*w + 10*x + y)%8 == 0 )
    	{
    		cout << "YES" << endl;
    		print(a,n);
    		cout << x << y;
    	}
    	else if( (100*w + 10*y + z)%8 == 0 )
    	{
    		cout << "YES" << endl;
    		print(a,n);
    		cout << y << z;
    	}
    	else if( (100*w + 10*x + z)%8 == 0 )
    	{
    		cout << "YES" << endl;
    		print(a,n);
    		cout << x << z;
    	}
    	else cout << "NO";

    } 
}
