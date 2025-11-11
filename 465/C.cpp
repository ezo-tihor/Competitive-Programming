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
    // ll r,X1,Y1,X2,Y2;
    // cin >> r >> X1 >> Y1 >> X2 >> Y2;
    long double R,x1,y1,x2,y2;
    cin >> R >> x1 >> y1 >> x2 >> y2;
    // R = (double)r;
    // x1 = (double)X1;
    // y1 = (double)Y1;
    // x2 = (double)X2;
    // y2 = (double)Y2;
    long double d = sqrt( (x1-x2)*(x1-x2) + (y1-y2)*(y1-y2));
    long double r = (d + R)/2;
    if ( sqrt( (x1-x2)*(x1-x2) + (y1-y2)*(y1-y2) ) >= R ) cout << setprecision(17) << x1 << " " << y1 << " " << R;
    else if ( d != 0)
    {
        long double t,x,y;
        // d = sqrt( (x1-x2)*(x1-x2) + (y1-y2)*(y1-y2));
        r = (d + R)/2;
        t = r - d;
        x = (r*x1 - t*x2)/(r - t);
        y = (r*y1 - t*y2)/(r - t);
        cout << setprecision(17) <<x << " " << y << " " << r;
    }
    else cout << setprecision(17) << x1 << " " << y1 + r << " " << R/2;
}
