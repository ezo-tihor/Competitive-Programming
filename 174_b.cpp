#include<bits/stdc++.h>
using namespace std;
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define endl "\n"
#define pb push_back


//loops
#define forn(i,n) for(int i = 0; i < n; i++ )
#define read(a) for(auto &x : a) cin >> x;
#define put(a) for(auto &x : a) cout << x << " "; cout << endl;
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define rrep(i,a,b) for( int i = a; i >= b; i--)


ll dp[200005][2], g[200005][2], vis[200005][2], a[200005], n;


ll dfs(int u, int edge)
{
    if(dp[u][edge] != 0)
    {
        return dp[u][edge];
    }
    if(g[u][edge] == n+1)
    {
        dp[u][edge] = a[u];
        return a[u];
    }
    if(vis[u][edge] == 1)
    {
        dp[u][edge] = -1;
        return dp[u][edge];
    }
    vis[u][edge] = 1;
    ll x = dfs(g[u][edge], 1 - edge);
    if(x == -1)
    {
        dp[u][edge] = -1;
    }
    else
    {
        dp[u][edge] = a[u] + x;
    } 
    return dp[u][edge];
}

void test_cases()
{
    cin >> n;
    for(int i = 2; i <= n; i++ ) cin >> a[i];
    for(int i = 2; i <= n; i++ )
    {
        if(i + a[i] > n)
        {
            g[i][0] = n+1;
        }
        else g[i][0] = (i + a[i]);
        if( i - a[i] <= 0)
        {
            g[i][1] = n+1;
        } 
        else
        {
            g[i][1] = i - a[i];
        }
    }
    vis[1][0] = 1;
    vis[1][1] = 1;
    for(int i = 2; i <= n; i++ )
    {
        dfs(i,0);
        dfs(i,1);
    }
    for(int i = 1; i <= n-1; i++ )
    {
        if(i + 1 > n)
        {
            cout << i << endl;
        }
        else
        {
            if(dp[i + 1][1] == -1)
            {
                cout << -1 << endl;
            }
            else cout << i + dp[i+1][1] << endl;
        }
    }f
}

int main()
{
    #ifndef ONLINE_JUDGE
        freopen("input.txt","r",stdin);
        freopen("output.txt","w",stdout);
    #endif
    fastio;
    int T = 1;
    // cin >> T;
    while(T--)
    {
        test_cases();
    }
}
