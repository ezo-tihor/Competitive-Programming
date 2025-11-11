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
	string s,t;
	cin >> s >> t;
	ll equal = 0, x = 0, y = 0, zero_one = 0, one_zero = 0;
	forn(i,2*n)
	{
		if( s[i] == '1' && t[i] == '1') equal++;
		else if( s[i] == '1' ) one_zero++;
		else if( t[i] == '1') zero_one++;
	}
	// cout << one_zero << " " << zero_one << endl;
	forn(i,2*n)
	{
		if(i%2 == 0)
		{
			if( equal > 0 )
			{
				x++;
				equal--;
			}
			else if( one_zero > 0)
			{
				x++;
				one_zero--;
			}
			else if( zero_one > 0 )
			{
				zero_one--;
			}
		}
		else
		{
			if( equal > 0 )
			{
				y++;
				equal--;
			}
			else if( one_zero > 0)
			{
				one_zero--;
			}
			else if( zero_one > 0 )
			{
				zero_one--;
				y++;
			}

		}
	}
	// cout << x << " " << y << endl;

	if( x > y ) cout << "First";
	else if( x < y) cout << "Second";
	else cout << "Draw";
}
