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

ll par[100001];
ll dp[100001][101];

void test_cases()
{
    ll n, k;
    cin >> n >> k;
    par[0] = 1;
    for(int i = 2; i <= n; i++ )
    {
        int x;
        cin >> x;
        par[x]++;
    }
    vector<ll> v;
    for(int i = 0; i <= n; i++ )
    {
        if(par[i] > 0) v.pb(par[i]);
    }
    // put(v);
    ll x = v.size();
    // ll dp[x+1][k+1];
    if(x < k)
    {
        cout << 0 << endl;
        return;
    }
    forn(i,x+1)
    {
        forn(j,k+1) dp[i][j] = 1;
    }
    for(int i = 1; i <= k; i++ )
    {
        dp[i][i] = v[i-1]*dp[i-1][i-1];
        dp[i][i] %= MOD;
        // deb1(dp[i][i]);
    }
    for(ll i = 1; i <= x; i++ )
    {
        for(int j = 1; j <= k; j++ )
        {
        //    if(i >= j) dp[i][j] = (v[i-1]*dp[i-1][j-1])%MOD + (i-1 >= j)*dp[i-1][j];
           if(i >= j)
           {
               dp[i][j] = (v[i-1]*dp[i-1][j-1])%MOD;
               if(i-1 >= j)
               {
                   dp[i][j] += dp[i-1][j];
                   dp[i][j] %= MOD;
               }
           }
        }
    }
    ll ans = 0;
    cout << dp[x][k] << endl;
    ans << endl;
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
