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

int n;

struct info{
    int node;
    int label;
};
vector<info> g[200005];
vector<ll> freq;

ll dfs(int u, int par)
{
    ll sz = 1;
    for(auto v : g[u])
    {
        if(v.node != par)
        {
            ll val = dfs(v.node, u);
            freq[v.label] = (val*(n - val));
            sz += val;
        }
    }
    return sz;

}

void test_cases()
{
    // int n;
    cin >> n;
    int cnt = 0;
    for(int i = 0; i <= n; i++ ) g[i].clear();
    forn(i,n-1)
    {
        int x,y;
        cin >> x >> y;
        g[x].pb({y,cnt});
        g[y].pb({x,cnt});
        cnt++;
    }
    int m;
    cin >> m;
    ll factor[m];
    forn(i,m) cin >> factor[i];
    sort(factor, factor + m);
    freq = vector<ll> (n-1,0);
    dfs(1,0);
    // for(int i = 0; i < n-1; i++ )
    // {
    //     deb2(i, freq[i]);
    // }
    sort(freq.begin(), freq.end());
    // put(freq);
    vector<ll> arr;
    if(m <= n - 1)
    {
        // cout << "yo";
        forn(i, n - 1 - m)
        {
            arr.pb(1);
        }
        forn(i,m) arr.pb(factor[i]);
    }
    else
    {
        forn(i,n-2) arr.pb(factor[i]);
        ll val = 1;
        for(int i = n - 2; i < m; i++ ) val = (val*factor[i])%MOD;
        arr.pb(val);
    }
    ll ans = 0;
    forn(i,n-1) ans = (ans + arr[i]*freq[i])%MOD;
    // deb1(ans);
    cout << ans << endl;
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
    while(T--)
    {
        test_cases();
    }
}

/*

2 3 5 7 

n = 4, m = 2
n - 1 = 3 >= m


*/