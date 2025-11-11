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
    string s;
    cin >> s;
    int n = s.length();
    // deb1(n);
    int ind = 0;
    while(ind < n && s[ind] == s[n - ind - 1])
    {
        ind++;
    }
    if(ind == n)
    {
        cout << s;
        return;
    }
    string x = "";
    for(int i = ind; i <= n - ind - 1; i++)
    {
        x.push_back(s[i]);
    }
    // deb1(x);
    string rev_x = x;
    reverse(rev_x.begin(), rev_x.end());
    string p = x + '#' + rev_x;
    // deb1(rev_x);
    // deb1(p);

    int m = (int)p.length();
    vector<int> pi(m);
    for (int i = 1; i < m; i++) {
        int j = pi[i-1];
        while (j > 0 && p[i] != p[j])
            j = pi[j-1];
        if (p[i] == p[j])
            j++;
        pi[i] = j;
    }
    int pre_pal = pi[m-1];

    // deb1(pre_pal);

    p = rev_x + '#' + x;

    // vector<int> pi(m);
    pi.clear();
    for (int i = 1; i < m; i++) {
        int j = pi[i-1];
        while (j > 0 && p[i] != p[j])
            j = pi[j-1];
        if (p[i] == p[j])
            j++;
        pi[i] = j;
    }
    int suf_pal = pi[m-1];

    // deb1(suf_pal);

    string add = "";
    if(pre_pal > suf_pal)
    {
        for(int i = ind; i <= ind + pre_pal - 1; i++ )
        {
            add.push_back(s[i]);
        }
    }
    else
    {
        for(int i = n - ind - 1 - suf_pal + 1; i <= n - ind - 1; i++ )
        {
            add.push_back(s[i]);
        }
    }
    // deb1(add);
    string ans = "";
    for(int i = 0; i < ind; i++ ) ans.pb(s[i]);
    ans += add;
    for(int i = n - ind; i < n; i++ ) ans.pb(s[i]);
    // deb1(ans);
    cout << ans;
}

/*


*/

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
        cout << endl;
    }
}
