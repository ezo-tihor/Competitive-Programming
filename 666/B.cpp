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
ll poww( ll x,ll y)
{
    ll val = 1;
    while(y--)
    {
        val *= x;
    }
    return val;
}
int main()
{
    ll n;
    cin >> n;
    ll a[n],sum = 0;
    forn(i,n) cin >> a[i], sum += a[i];
    sort(a, a+n);
    if ( n <= 2) cout << a[0]-1;
    else
    {
        ll mx = 0;
        ll x = 1, f1 = sum - n;
        while(true)
        {
            if ( poww(x,n-1) > f1 + a[n-1]) break;
            x++;
        }
        ll ans = 1e15, temp = 0, c = 1;
        ans = 1e15;
        bool f = true;
        while(true)
        {
            ll temp = 0, now = 1;
            f = false;
            forn(i,n)
            {
                if ( now > 1e12)
                {
                    f = true;
                    break;
                }
                temp += abs(a[i] - now);
                now *= c;
            }
            if (f) break;
            ans = min(ans, temp);
            c++;
        }
        cout << ans;
    }

}
