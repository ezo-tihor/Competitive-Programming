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
int main()
{
    fastio;
    test(t)
    {
        ll x,y,c1,c2,c3,c4,c5,c6;
        cin >> x >> y >> c1 >> c2 >> c3 >> c4 >> c5 >> c6;
        ll d1 = min(c1, c2 + c6);
        ll d2 = min(c2, c1 + c3);
        ll d3 = min(c3, c2 + c4);
        ll d4 = min(c4, c3 + c5);
        ll d5 = min(c5, c4 + c6);
        ll d6 = min(c6, c1 + c5);
        ll ans = 0, temp;
        if ( x >= 0 && y >= 0 )
        {
            temp = min(x,y);
            ans+= d1*temp;
            x -= temp;
            y -= temp;
            ans += d2*y + d6*x;
        }
        else if ( x < 0 && y < 0)
        {
            temp = -max(x,y);
            ans += d4*temp;
            x += temp;
            y += temp;
            ans += -d5*y - d3*x;
        }
        else if ( x >= 0)
        {
            ans += d6*x;
            ans += -d5*y;
        }
        else
        {
            ans += d2*y - d3*x;
        }
        cout << ans << endl;

    }
}
