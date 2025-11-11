#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace  __gnu_pbds;
using namespace std::chrono;
using namespace std;
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define endl "\n"
#define pb push_back
#define mp make_pair
#define MEMS(x,t) memset(x, t, sizeof(x))

//pairs
#define ff first
#define ss second
#define pp pair<ll,ll>


//loops
#define forn(a) for(auto &x : a)
#define read(a) for(auto &x : a) cin >> x;
#define put(a) for(auto &x : a) cout << x << " "; cout << endl;
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define rrep(i,a,b) for( int i = a; i >= b; i--)

//debug
#define deb1(a)             cout<<#a<<"="<<a<<endl;
#define deb2(a,b)           cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<endl;
#define deb3(a,b,c)         cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<" "<<#c<<"="<<c<<endl;
#define deb4(a,b,c,d)       cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<" "<<#c<<"="<<c<<" "<<#d<<"="<<d<<endl;
#define deb5(a,b,c,d,e)     cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<" "<<#c<<"="<<c<<" "<<#d<<"="<<d<<" "<<#e<<"="<<e<<endl;
#define deb6(a,b,c,d,e,f)   cout<<#a<<"="<<a<<" "<<#b<<"="<<b<<" "<<#c<<"="<<c<<" "<<#d<<"="<<d<<" "<<#e<<"="<<e<<" "<<#f<<"="<<f<<endl;

template<typename T> using ordered_set = tree<T, null_type,less<T>, rb_tree_tag,tree_order_statistics_node_update>;

//constants
double PIE = 3.1415926536;
ll MOD = 1000000007;

//functions

ll gcd(ll a, ll b)
{
    if(a == 0)
    {
        return b;
    }
    if(b == 0)
    {
        return a;
    }
    return gcd(b, a%b);
}
ll lcm(ll a, ll b)
{
    if(a == 0)
    {
        return b;
    }
    if(b == 0)
    {
        return a;
    }
    return (a*b)/gcd(a,b);
}
ll ceil(ll x, ll y)
{
    return (x + y - 1)/y;
}
ll fast_pow(ll a, ll p){
    if(p == 0) return 1;
 
    ll z = fast_pow(a,p/2);
    z = (z*z)%MOD;
    if(p%2) z = (z*a)%MOD;
    return z;
}
ll mod_divide(ll a, ll b) 
{
    return ((a%MOD)*(fast_pow(b,MOD-2)%MOD))%MOD;
}

int par[300005], vis[300005];
vector<int> g[300005];

ll cnt = 1;
void dfs(int u)
{
    if(!vis[u])
    {
        // cout << "in dfs with " << u << endl;
        cnt++;
        vis[u] = 1;
        for(auto v : g[u])
        {
            if(!vis[v])
            {
                dfs(v);
            }
        }
    }
}

void test_cases()
{
    ll n,x,y;
    cin >> n >> x >> y;
    for(int i = 0; i < n - 1; i++)
    {
        int a,b;
        cin >> a >> b;
        g[a].pb(b);
        g[b].pb(a);
    }
    par[x] = -1;
    queue<int> q;
    q.push(x);
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        vis[u] = 1;
        for(auto v : g[u])
        {
            if(!vis[v])
            {
                q.push(v);
                par[v] = u;
            }
        }
    }
    int v = y;
    cnt = 0;
    while(par[v] != x)
    {
        v = par[v];
    }
    // cout << v << endl;
    // deb1(v);
    for(int i = 1; i <= n; i++) vis[i] = 0;
    cnt = 1;
    vis[x] = 1;
    for(auto u : g[x])
    {
        if(u != v)
        {
            dfs(u);
        }
    }
    ll cnt1 = cnt;
    cnt = 1;
    for(int i = 1; i <= n; i++ ) vis[i] = 0;
    v = par[y];
    // deb1(v);
    vis[y] = 1;
    for(auto u : g[y])
    {
        if(u != v)
        {
            // vis[u] = 1;
            // deb1(u);
            dfs(u);
        }
    }
    ll cnt2 = cnt;
    // deb2(cnt1,cnt2);
    ll ans = n*(n-1) - (cnt1)*(cnt2);
    cout << ans << endl;
}

int main()
{
    fastio;
    int T = 1;
    // cin >> T;
    while(T--)
    {
        test_cases();
    }
}
