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
int main()
{
    fastio;
    test(t)
    {
        string s;
        ll x;
        cin >> s >> x;
        string w;
        ll n = s.length();
        ll dp[n];
        forn(i,n) dp[i] = -1;
        string ans(n,'0');
        forn(i,n)
        {
            if ( s[i] == '0')
            {
                if ( i - x >= 0) dp[i - x] = 0;
                if ( i + x < n) dp[i + x] = 0;
            }
        }
        bool f = true;
        forn( i, n)
        {
            if ( s[i] == '1')
            {
                if ( i + x < n && i - x >= 0) {
                    if ( dp[i + x] != 1 && dp[i - x] != 1)
                    {
                        if ( dp[i + x] == 0 && dp[i - x] == 0)
                        {
                            f = false;
                            break;
                        }
                        else if ( dp[i - x] == -1) dp[i - x] = 1;
                        else dp[i + x] = 1;
                    }
                }
                else if ( i - x >= 0)
                {
                    if ( dp[i - x] == 0)
                    {
                        f = false;
                        break;
                    }
                    else dp[i - x] = 1;
                }
                else if ( i + x < n)
                {
                    if ( dp[i+x] == 0)
                    {
                        f = false;
                        break;
                    }
                    else dp[i + x] = 1;
                }
                else
                {
                    f = false;
                    break;
                }
            }
        }

        forn(i,n) ans[i] = '0';
        forn(i,n)
        {
            if ( dp[i]) ans[i] = '1';
        }
        if (f) cout << ans;
        else cout << -1;
        cout << endl;

    }
}
