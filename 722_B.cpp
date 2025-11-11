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
	fastio;
	test(t)
	{
		ll n;
		cin >> n;
		ll a[n];
		ll pos = 0, neg = 0, zero = 0;
		vector<ll> neg_arr;
		forn(i,n)
		{
			cin >> a[i];
			if( a[i] < 0 )
			{
				neg++;
				neg_arr.pb(a[i]);
			}
			else if( a[i] > 0 ) pos++;
			else 
			{
				zero++;
				neg_arr.pb(a[i]);
			}
		}
		sort(a, a + n);
		// for(auto i : neg_arr) cout << i << " ";
		// 	cout << endl;
		// cout << pos << " " << neg << " " << zero << endl;
		ll min_pos = 2*mod + 1;
		forn(i,n)
		{
			if( a[i] > 0 )
			{
				min_pos = a[i];
				break;
			}
		}
		ll min_diff = 2*mod;
		if( neg_arr.size() > 0 )
		{
			sort(neg_arr.begin(), neg_arr.end());
			
			forn(i, neg_arr.size() - 1)
			{
				if( neg_arr[i+1] - neg_arr[i] < min_diff )
				{
					min_diff = neg_arr[i+1] - neg_arr[i];
				}
			}	
		}
		// sort(neg_arr.begin(), neg_arr.end());
		// ll min_diff = mod;
		// forn(i, neg_arr.size() - 1)
		// {
		// 	if( neg_arr[i+1] - neg_arr[i] < min_diff )
		// 	{
		// 		min_diff = neg_arr[i+1] - neg_arr[i];
		// 	}
		// }
		// cout << min_diff << " " << min_pos << endl;
		ll ans = 0;
		ans += neg;
		if( zero > 1)
		{
			ans += zero;
		}
		else
		{
			if( min_pos <= min_diff || neg == 0 ) ans += min(1LL,zero) + min(1LL, pos);
			else
			{
				ans += min(1LL, zero);
			}
		}	
		cout << ans << endl;
	}
}
 