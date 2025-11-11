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

vector<ll> tree;


ll query(int node, int node_low, int node_high, int query_low, int query_high)
{
    if(node_low >= query_low && node_high <= query_high)
    {
        return tree[node];        
    }
    if(node_high < query_low || node_low > query_high)
    {
        return 0;
    }
    int mid = (node_low + node_high)/2;
    return query(2*node, node_low, mid, query_low, query_high) + query(2*node + 1, mid + 1, node_high, query_low, query_high);
}

void change(int node, int node_low, int node_high, int query_low, int query_high, int v)
{
    if(node_low >= query_low && node_high <= query_high)
    {
        tree[node] = v;
        return;
    }
    if(node_high < query_low || node_low > query_high)
    {
        return;
    }
    
    int mid = (node_low + node_high)/2;
    
    change(2*node, node_low, mid, query_low, query_high, v);
    change(2*node + 1, mid + 1, node_high, query_low, query_high,v);
    
    tree[node] = tree[2*node] + tree[2*node + 1];
}



void update(int i, int v, int n)
{
    tree[n + i] = v;
    for(int j = (n+i)/2; j >= 1; j /= 2)
    {
        tree[j] = tree[2*j] + tree[2*j + 1];
    }
}

void test_cases()
{
    int n,q;
    cin >> n >> q;
    vector<int> a(n);
    for(int i = 0; i < n; i++ )
    {
        cin >> a[i];
    }
    while(__builtin_popcount(n) != 1)
    {
        a.pb(0);
        n++;
    }
    tree.resize(2*n);
    for(int i = 0; i < n; i++ )
    {
        tree[n + i] = a[i];
    }
    for(int i = n - 1; i >= 1; i--)
    {
       tree[i] = tree[2*i] + tree[2*i + 1];
    }
    for(int i = 0; i < q; i++)
    {
        int type;
        cin >> type;
        if(type == 1)
        {
            int i,v;
            cin >> i >> v;
            i--;
            // update(i,v,n);
            change(1,0,n-1,i,i,v);
        }
        else
        {
            int low, high;
            cin >> low >> high;
            low--;
            high--;
            cout << query(1, 0, n-1, low, high) << endl;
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
    // cin >> T;
    while(T--)
    {
        test_cases();
    }
}