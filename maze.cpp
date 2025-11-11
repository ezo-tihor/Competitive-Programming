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
// #define map map<ll,ll>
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
char a[1000][1000];
bool visited[1000][1000];
int n,m,k;
void dfs(int x, int y)
{
    if ( x < 0 || x >= n || y < 0 || y >= m || a[x][y] != '.' || visited[x][y] ) return;
    visited[x][y] = true;
    dfs(x+1,y);
    dfs(x-1,y);
    dfs(x,y+1);
    dfs(x, y-1);
    if (k)
    {
        a[x][y] = 'X';
        k--;
    }
}
int main()
{
    bool f = false;
    cin >> n >> m >> k;
    int x,y;
    forn(i,n) cin >> a[i];
    forn(i,n)
    {
        forn(j,m)
        {
            if ( a[i][j] == '.')
            {
                x = i;
                y = j;
                f = true;
                break;
            }
            if (f) break;
        }
    }
    dfs(x,y);
    forn(i,n)
    {
        cout << a[i] << endl;
    }
}

// #..#
// ..#.
// #...
