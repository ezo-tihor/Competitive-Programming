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
vector<int> g[100005];
int n, siz[100005], fa[100005], cent1, cent2, minn = 1e9;

void dfs( int x, int f )
{
    fa[x] = f;
    siz[x] = 1;
    int mx = 0;
    for( int y : g[x] )
    {
        if ( y != f )
        {
            // vis[x] = 1;
            dfs(y,x);
            siz[x] += siz[y];
            mx = max(mx, siz[y]);
        }
    }
        mx = max( mx, n - siz[x]);
        if ( mx < minn ) minn = mx, cent1 = x, cent2 = 0;
        else if ( mx == minn) cent2 = x;

}
int s;

void dfs2(int x, int f)
{
    if ( g[x].size() == 1)
    {
        s = x;
        return;
    }
    for ( int y : g[x])
    {
        if ( y == f ) continue;
        dfs2(y,x);
    }
}

int main()
{
    test(t)
    {
        cin >> n;
        cent1 = 0, cent2 = 0, minn = 1e9;
        forn(i,n+1) g[i].clear(), fa[i] = 0;
        rep(i,1,n-1)
        {
            int x,y;
            cin >> x >> y;
            g[x].pb(y);
            g[y].pb(x);
        }
        dfs(1,0);
        if ( !cent2 ) cout << 1 << " " << g[1][0] << endl << 1 << " " << g[1][0];
        else
        {
            if( fa[cent1] != cent2 ) swap( cent1, cent2);
            dfs2(cent1, cent2);
            cout << s << " " << fa[s] << endl << s << " " << cent2;

        }
        cout << endl;
    }

}
