#pragma GCC target ("avx2")
#pragma GCC optimization ("O3")
#pragma GCC optimization ("unroll-loops")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,tune=native")
#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
#define pb push_back
#define mp make_pair
#define MEMS(x,t) memset(x, t, sizeof(x))
#define mod 1000000007
#define forn(i,n) for (ll i = 0; i < n; i++)
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define rrep(i,a,b) for( int i = a; i >= b; i--)
#define map map<ll,ll>
#define fi first
#define se second
#define set set<ll>
#define pp pair<ll,ll>
using namespace std;
bool sortbysec(const pp &a,
              const pp &b)
{
    return (a.second < b.second);
}
int gcd(int a, int b) { return __gcd(a,b);}
int lcm(int a, int b) { return a*b/__gcd(a,b);}

ll fact(ll n)
{
    ll ans = 1;
    while(n)
    {
        ans *= n;
        n--;
    }
    return ans;
}

ll nc(ll n)
{
    ll ans = 1;
    for( ll i = n; i > n/2; i-- ) ans *= i;
    ans /= fact(n/2);
    return ans;
}

int main()
{
    ll n;
    cin >> n;
    ll temp = fact(n/2 - 1)*fact(n/2 - 1);
    temp *= nc(n);
    temp /= 2;
    // cout << fact(n) << " " << nc(n) << endl;
    cout << temp;


}
