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
int main()
{
    test(t)
    {
        ll n;
        cin >> n;
        string s;
        cin >> s;
        ll cur = 0, del = 0, score = 0;
        queue<ll> q;
        rep(i,1,n-1)
        {
            if (s[i] != s[i-1] )
            {
                cur++;
            }
            else q.push(cur);
        }
        forn(i,n)
        {
            if ( q.empty() ) break;
            q.pop();
            del += 2;
            score++;
            while( !q.empty() && q.front() == i)
            {
                q.pop();
                del++;
            }
        }
        score += (n - del + 1)/2;
        cout << score << endl;
    }

}
