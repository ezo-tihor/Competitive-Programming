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
int dp[26][26];
void test_cases()
{
    string s,t;
    cin >> s >> t;
    int n;
    cin >> n;
    forn(i,26)
    {
        forn(j,26)
        {
            if(i != j ) dp[i][j] = 1e8;
        }
    }
    forn(i,n)
    {
        char a,b;
        int x;
        cin >> a >> b >> x;
        dp[a - 'a'][b - 'a'] = min(dp[a - 'a'][b - 'a'], x);
        // dp[b - 'a'][a - 'a'] = min(dp[b - 'a'][a - 'a'], x);
    }
    for(int k = 0; k < 26; k++ )
    {
        for(int i = 0; i < 26; i++ )
        {
            for(int j = 0; j < 26; j++ )
            {
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);
            }
        }
    }
    string ans = "";
    ll ans_cnt = 0;
    if( s.length() != t.length())
    {
        cout << -1;
        return;
    }
    for(int i = 0; i < s.length(); i++ )
    {
        if(s[i] == t[i])
        {
            ans.pb(s[i]);
            continue;
        }
        int val = 1e8;
        int x = s[i] - 'a';
        int y = t[i] - 'a';
        bool ok = false;
        char temp;
        for(int j = 0; j < 26; j++ )
        {
            if(val > dp[x][j] + dp[y][j])
            {
                ok = true;
                temp = 'a' + j;
                val = dp[x][j] + dp[y][j];
            }
        }
        if(!ok)
        {
            // deb1(i);
            cout << -1;
            return;
        }
        ans_cnt += val;
        ans.pb(temp);
    }
    cout << ans_cnt << endl << ans;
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
