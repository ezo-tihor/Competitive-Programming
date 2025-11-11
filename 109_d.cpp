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

ll dp[5005][5005], ans[5005][5005];

void test_cases()
{
    for(int i = 1; i < 5005; i++ )
    {
        for(int j = 1; j < 5005; j++ ) ans[i][j] = 1e15;
    }
    int N;
    cin >> N;
    int a[N+1];
    vector<ll> zero, one;
    zero.pb(0);
    one.pb(0);

    for(int i = 1; i <= N; i++ )
    {
        cin >> a[i];
        if(a[i] == 1)
        {
            one.pb(i);
        }
        else zero.pb(i);
    }
    // put(one);
    // put(zero);
    int n = one.size();
    int m = zero.size();
    n--;
    m--;
    // deb2(n,m);
    for(int i = 1; i <= n; i++ )
    {
        for(int j = i; j <= m - n + i; j++ )
        {
            dp[i][j] = abs(one[i] - zero[j]) + ans[i-1][j-1];
            if(j == i) ans[i][j] = dp[i][j];
            else ans[i][j] = min(ans[i][j-1], dp[i][j]);
        }
    } 
    ll val = 1e15;
    // for(int i = 1; i <= m; i++ )
    // {
    //     deb2(i,ans[1][i]);
    // }
    for(int i = n; i <= m; i++ )
    {
        // cout << dp[2][i] << " ";
        // cout << dp[n][i] << " ";
        val = min(val, dp[n][i]);
    } 
    // cout << endl;
    cout << val << endl;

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
