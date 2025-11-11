#include<bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
// using namespace  __gnu_pbds;
// using namespace std::chrono;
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
#define forn(i,n) for(int i = 0; i < n; i++ )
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

// template<typename T> using ordered_set = tree<T, null_type,less<T>, rb_tree_tag,tree_order_statistics_node_update>;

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

int p[100005], h[100005], vis[100005], x[100005], y[100005], anscestor[100005];
vector<int> g[100005];
int ff = 1;
void add(int u)
{
    vis[u] = 1;
    for(auto v : g[u])
    {
        if(!vis[v])
        {   anscestor[v] = u;
            add(v);
            p[u] += p[v];
        }
    }
}


void test_cases()
{
    int n,m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++ ) cin >> p[i], vis[i] = 0, g[i].clear(), anscestor[i] = -1;
    for(int i = 1; i <= n; i++ ) cin >> h[i];
    for(int i = 0; i < n-1; i++ )
    {
        int x,y;
        cin >> x >> y;
        g[x].pb(y);
        g[y].pb(x);
    }
    add(1);
    // for(int i = 1; i <= n; i++ ) cout << p[i] << " ";
    // cout << endl;
    // cout << (-13)%2;
    for(int i = 1; i <= n; i++ )
    {
        int val = abs(p[i] + h[i]);
        if(val%2 != 0)
        {
            // if(ff == 18) cout << i << p[i] << h[i];
            cout << "NO" << endl;
            return;
        }
        else
        {
            int x1 = (p[i] + h[i])/2;
            // if(x1 > p[i])
            int y1 = (p[i] - h[i])/2;
            x[i] = x1;
            y[i] = y1;
            if(x1 < 0 || y1 < 0)
            {
                // if(ff == 18) cout << "2";
                cout << "NO" << endl;
                return;
            }
        }
    }
    // forn(i,n) cout << anscestor[i+1] << " ";
    // cout << endl;
    for(int i = 1; i <= n; i++ )
    {
        if(g[i].size() == 0)
        {
            continue;
        }
        int x1 = 0, y1 = 0;
        int val = 0;
        for(auto v : g[i])
        {
            // val += h[v];
            if(v == anscestor[i])
            {
                continue;
            }
            x1 += x[v];
            y1 += y[v];
        }
        if(x1 + y1 > x[i] + y[i])
        {
            // if(ff == 18) cout << "3";

            cout << "NO" << endl;
            return;
        }
        if(x1 > x[i])
        {
        // if(ff == 18) cout << "4";
            cout << "NO" << endl;
            return;
        }
        // if(val > h[i])
        // {
        //     deb1(i);
        //     cout << "chut" << endl;
        //     return;
        // }
    }


    cout << "YES" << endl;
}

int main()
{
    #ifndef ONLINE_JUDGE
        freopen("input.txt","r",stdin);
        freopen("output.txt","w",stdout);
    #endif
    fastio;
    int T = 1;
    cin >> T;
    // int ff = 1;
    while(ff <= T)
    {
        test_cases();
        ff++;
    }
}

// if(i == 18) cout << "1";
