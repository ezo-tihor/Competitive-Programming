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
    fastio;
    test(t)
    {
        ll n;
        cin >> n;
        ll s = 0, ans = 0;
        vector<ll> a;
        ll x;
        forn(i,n) cin >> x, a.pb(x), s += x;
        // sort(a, a+n);
        sort(a.begin(), a.end());
        // reverse(a.begin(), a.end());
        ll m = n - 1;
        // if ( a[0]/m != a[n-1]/m)
        // {
        //     forn(i,n)
        //     {
        //         if ( a[0]/m != a[i]/m) ans += (a[0]/m)*m - a[i], a[i] = (a[0]/m)*m;
        //     }
        // }
        // forn(i,n) cout << a[i] << " ";
        // s = 0;
        // forn(i,n) s += a[i];
        // // forn(i,n)
        // ans += (m - s%m)%m;
        // cout << ans << endl;
        ll dep = 0;
        forn(i,n)
        {
            dep += a[m] - a[i];
        }
        ll temp = 0, tsum = 0;
        forn(i,n)
        {
            temp = 0;
            // forn(j,n)
            // {
            //     if ( i != j)
            //     {
            //         temp += (a[n-1] - a[j]);
            //     }
            // }
            dep -= ( a[n-1] - a[i]);
            if ( dep > a[i])
            {
                ans  += dep - a[i];
                a[i] += dep - a[i];
            }
            if ( a[i] < a[n-1]) dep += a[n-1] - a[i];

        }
        // forn(i,n) cout << a[i] << " ";
        s = 0;
        // cout << "ans1 " << ans << endl;
        forn(i,n) s += a[i];
        // cout << "s " << s << endl;
        ans += (m - s%m)%m;
        // cout << "ans2 " << ans << endl;
        cout << ans << endl;
    }

}
