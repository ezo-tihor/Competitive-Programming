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
double prob[20][20];
double dp[(1<<19)];

// double pMove(int prev_mask, int j)
// {
//     int k = __builtin_popcount(prev_mask);
//     ll den = (k*(k-1))/2;
//     double temp = 0;
//     for(int fish = 0; fish < n; fish++ )
//     {
//        if(prev_mask & (1<<fish)) temp += prob[fish+1][j+1];
//     }
//     return (temp)/(1.0*den);
// }
double pMove(int prev_bitMask, int j)
{
    int k = __builtin_popcount(prev_bitMask);
    ll den = (k * (k - 1))/2;
    double moveProbab = 0;
    for(int fish = 0; fish < n; fish++)
    {
        if((1<<fish)&prev_bitMask)
            moveProbab += prob[fish + 1][j+1];
    }
    return moveProbab/(1.0*den);
}

// double solve(int mask)
// {
    // int alive = __builtin_popcount(mask);

    // if(alive == n)
    //     return 1;   
    // if(dp[mask] > 0.9)
    //     return dp[mask];
    
//     double ans = 0;
//     for(int fish = 0; fish < n; fish++ )
//     { 
//         if(!(mask & (1 << fish)))
//         {
//             int prev_mask = mask^(1<<fish);
//             double prev_day = solve(prev_mask);
//             ans += prev_day*pMove(prev_mask, fish);      
//         }
//     }
//     // return dp[mask] = ans;
//     dp[mask] = ans;
//     return dp[mask];
// }

double solve(int mask)
{
    // int alive = __builtin_popcount(mask);

    int alive = __builtin_popcount(mask);
    
    if(alive == n)
        return 1;   
    if(dp[mask] > -0.9)
        return dp[mask];
 
    double ans = 0;
    for(int fish = 0; fish < n; fish++ )
    { 
        if(!(mask & (1 << fish)))
        {
            int prev_mask = mask^(1<<fish);
            double prev_day = solve(prev_mask);
            ans += prev_day*pMove(prev_mask, fish);      
        }
    }
        dp[mask] = ans;
        return dp[mask];
}


void test_cases()
{
    cin >> n;
    for(int i = 1; i <= n; i++ )
    {
        for(int j = 1; j <= n; j++)
        {
            cin >> prob[i][j];
        }
    } 
    //    memset(dp, -1, sizeof dp);
    for(int i = 0; i < (1<<n); i++ ) dp[i] = -1;

    for(int i = 0; i < n; i++ )
    {
        cout << fixed << setprecision(6) << solve((1<<i)) << " ";
    }
    // cout << solve((1<<n) - 1);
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
