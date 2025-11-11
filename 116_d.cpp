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
    ll mod2 = 1000000009;
    string s;
    cin >> s;
    string c;
    cin >> c;
    int k = 0;
    cin >> k;
    set<pair<ll,ll>> ans;
    ll p = 31, p2 = 37;
    ll pow_p[2005], pow_p2[2005];
    pow_p[0] = 1;
    pow_p2[0] = 1;

    for(int i = 1; i < 1505; i++ )
    {
        pow_p[i] = (p*pow_p[i-1])%MOD;
        pow_p2[i] = (p2*pow_p2[i-1])%mod2;

    }
    // forn(i,30) cout << pow_p[i] << " ";
    // cout << endl;
    int n = s.length();
    for(int i = 0; i < n; i++ )
    {
        ll cnt = 0, j = i, hash = 0, hash2 = 0;
        while(j < n)
        {
            int ind = s[j] - 'a';
            // deb3(i,j,ind);
            if(c[ind] == '0')
            {
                cnt++;
            }
            if(cnt > k)
            {
                // cout << "break ";
                // deb3(i,j,ind);
                break;
            }
            hash = (hash + (pow_p[j - i]*(s[j] - 'a' + 1))%MOD)%MOD;
            hash2 = (hash2 + (pow_p2[j - i]*(s[j] - 'a' + 1))%mod2)%mod2;
            
            ans.insert(make_pair(hash, hash2));

            j++;

        }
    }
    // deb1(ans.size());
    cout << ans.size() << endl;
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
