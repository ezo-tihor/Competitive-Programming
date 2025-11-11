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
    int n;
    cin >> n;
    int a[n], even = 0, ind;
    forn(i,n)
    {
        cin >> a[i];
        if(a[i]%2 == 0)
        {
            even++;
        }
        if(a[i]%2 == 1)
        {
            ind = i;
        }
    }
    vector<int> ans_even, ans_odd;
    if(n == 2)
    {
        if(a[0]%2 == 0 && a[1]%2 == 0)
        {
            cout << -1 << endl;
            return;
        }
        if(a[0]%2 == 1 && a[1]%2 == 1)
        {
            cout << 1 << endl;
            cout << "1 2" << endl;
            return;
        }
        cout << 0 << endl;
        return;
    }
    if(even == n)
    {
        cout << -1 << endl;
        return;
    }
    // deb1(ind);
    //even -> 1
    //odd -> 0
    for(int i = 0; i < n; i++ )
    {
        if(ind == i) continue;
        if(i%2 == 0 && a[i]%2 == 0 )
        {
            ans_odd.pb(i);
            ans_odd.pb(ind);
        }
        if(i%2 == 1 && a[i]%2 == 1)
        {
            ans_odd.pb(i);
            ans_odd.pb(ind);
        }
    }
    if(ind%2 == 1)
    {
        ans_odd.pb(ind);
        ans_odd.pb(0);
    }

    //odd -> 1
    //even -> 0
    for(int i = 0; i < n; i++ )
    {
        if(ind == i) continue;
        if(i%2 == 0 && a[i]%2 == 1 )
        {
            ans_even.pb(i);
            ans_even.pb(ind);
        }
        if(i%2 == 1 && a[i]%2 == 0)
        {
            ans_even.pb(i);
            ans_even.pb(ind);
        }
    }
    if(ind%2 == 0)
    {
        ans_even.pb(ind);
        ans_even.pb(1);
    }
    if(ans_even.size() < ans_odd.size())
    {
        // cout << "here";
        cout << ans_even.size()/2 << endl;
        for(int i = 0; i < ans_even.size(); i += 2)
        {
            cout << ans_even[i] + 1 << " " << ans_even[i+1] + 1 << endl;
        }
    }
    else
    {
        cout << ans_odd.size()/2 << endl;
        for(int i = 0; i < ans_odd.size(); i += 2)
        {
            cout << ans_odd[i] + 1 << " " << ans_odd[i+1] + 1 << endl;
        }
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
    cin >> T;
    while(T--)
    {
        test_cases();
    }
}
