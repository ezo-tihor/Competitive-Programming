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

ll dp[1000000];
int trie[10000000][2], cnt = 2;

void add(ll x)
{
    int now = 1;
    for(int i = 30; i >= 0; i--)
    {
        int j;
        if(x & (1<<i)) j = 1;
        else j = 0;
        if(trie[now][j] == 0)
        {
            trie[now][j] = cnt++;
        }
        now = trie[now][j];
    }
}

ll search(ll x)
{
    int val = 0;
    int now = 1;
    for(int i = 31; i >= 0; i--)
    {
        int j;
        if(x & (1<<i))
        {
            j = 1;
        }
        else j = 0;
        if(trie[now][j] == 0)
        {
            now = trie[now][1-j];
            val += (1<<i);
        }
        else
        {
            // val += (1<<i);
            now = trie[now][j];
        }
    }
    return val;
}


void test_cases()
{
    int n;
    cin >> n;
    ll a[n+1];
    for(int i = 1; i <= n; i++ ) cin >> a[i];
    dp[0] = 1;
    for(int i = 1; i <= n; i++ )
    {
        for(int j = 100000; j >= 0; j-- )
        {
            // if(j + a[i] == 2351) deb1(dp[2351]);
            if(dp[j] > 0)
            {
                dp[j + a[i]] += dp[j];
            }
        }
    }
    // deb1(dp[2351]);
    for(ll i = 1; i <= 100000; i++ )
    {
        if(dp[i]) add(i);
    }
    int q;
    cin >> q;
    while(q--)
    {
        ll x;
        cin >> x;
        ll ans = search(x);
        // deb2((ans^x), dp[(ans^x)]);
        cout << (ans^x) << " " << dp[(ans^x)] << endl;
    }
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
