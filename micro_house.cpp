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
int a[10000][21], b[10000], trie[1000000][2], cnt;

void add(int x)
{
    int now = 1;
    for(int i = 30; i>= 0; i--)
    {
        int j = 0;
        if( x & (1<<i)) j = 1;
        if(trie[now][j] == 0)
        {
            trie[now][j] = cnt++;
        }
        now = trie[now][j];
    }

}

int search(int x)
{
    int now = 1, ans = 0;
    for(int i = 30; i>= 0; i--)
    {
        int j = 0;
        if( x & (1<<i)) j = 1;
        if(trie[now][1-j] == 0)
        {
            now = trie[now][j];
            // trie[now][j] = cnt++;
        }
        else
        {
            now = trie[now][1-j];
            ans += (1<<i);
        }
    }
    return ans;
}

void test_cases()
{
    int n,m, ans = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++ )
    {
        for(int j = 1; j <= m; j++ )
        {
            cin >> a[i][j];
            a[i][j] ^= a[i][j-1];
        }
    }
    for(int j = 1; j <= m; j++ )
    {
        for(int k = j; k <= m; k++ )
        {
            MEMS(trie, 0);
            cnt = 2;
            add(0);
            for(int i = 1; i <= n; i++ )
            {
                b[i] = b[i-1]^a[i][k]^a[i][j-1];
                ans = max(ans, search(b[i]));
                add(b[i]);
            }
        }
    }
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
    // cin >> T;
    while(T--)
    {
        test_cases();
    }
}
