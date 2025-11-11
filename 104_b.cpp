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

void test_cases()
{
    int a,b,c,d;
    cin >> a >> b >> c >> d;
    if(abs(c - d) > 1)
    {
        cout << -1;
        return;
    }
    if(c > a || c > b)
    {
        cout << -1;
        return;
    }
    if(d > a || d > b)
    {
        cout << -1;
        return;
    }
    string ans = "";
    if(c == 0) //47 = 0 77744
    {
        
        forn(i,b) cout << 7;
        forn(i,a) cout << 4;
        return;
    }
    if(d == 0) //47 = 0 77744
    {
        forn(i,a) cout << 4;
        forn(i,b) cout << 7;
        return;
    
    }
    // deb2(c,d);
    // 47 47
    if(c > d)
    {
        // cout << "yo";
        if(a < c)
        {
            cout << -1;
            return;
        }
        if(b < c)
        {
            cout << -1;
            return;
        }
        forn(i,a - c)
        {
            ans.pb('4');
        }
        forn(i,c)
        {
            ans.pb('4');
            ans.pb('7');
        }
        forn(i,b - c)
        {
            ans.pb('7');
        }
        cout << ans << endl;
    }
    else if(d > c)
    {
    // cout << "chut";
        
       if(a < d)
        {
            cout << -1;
            return;
        }
        if(b < d)
        {
            cout << -1;
            return;
        }
        ans.pb('7');
        ans.pb('4');
        forn(i,a - d)
        {
            ans.pb('4');
        }
        forn(i,d - 1)
        {
            ans.pb('7');
            if(i == d - 2)
            {
                forn(j, b - d)
                {
                    ans.pb('7');
                }
            }
            ans.pb('4');
        }
        
        cout << ans << endl; 
    }
    else
    {
    // cout << "chut";

        if(a <= c && b <= c)
        {
            cout << -1;
            return;
        }
        if(a > c)
        {
            forn(i, a - c)
            {
                ans.pb('4');
            }
            forn(i,c)
            {
                ans.pb('7');
                if(i == c-1)
                {
                    forn(j,b - c)
                    {
                        ans.pb('7');
                    }
                }
                ans.pb('4');

            }
            cout << ans;
        }
        else
        {
            forn(i,c)
            {
                ans.pb('7');
                ans.pb('4');
            }
            forn(i, b - c)
            {
                ans.pb('7');
            }
            cout << ans;

        }
    }
}


// 3 3, 4747474, 7474747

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
