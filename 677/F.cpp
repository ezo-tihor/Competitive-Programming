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

ll a[75][75], dp[75][75][75][75], f = 75;

int main()
{
    ll n,m,k;
    cin >> n >> m >> k;
    forn(i,n)
    {
        forn(j,m) cin >> a[i][j];
    }

    forn(i,f)
    {
        forn(j,f)
        {
            forn(cnt,f)
            {
                forn(rem,f) dp[i][j][cnt][rem] = -mod;
            }
        }
    }
    dp[0][0][0][0] = 0;
    forn(i,n)
    {
        forn(j,m)
        {
            forn(cnt, m/2 + 1)
            {
                forn(rem, k )
                {
                    if( dp[i][j][cnt][rem] == -mod ) continue;


                    if ( j == m - 1 )
                    {
                        dp[i+1][0][0][rem] = max( dp[i+1][0][0][rem], dp[i][j][cnt][rem]);
                    }
                    else
                    {
                        dp[i][j+1][cnt][rem] = max( dp[i][j+1][cnt][rem], dp[i][j][cnt][rem] );
                    }

                    if ( cnt < m/2)
                    {
                        ll nrem = (rem + a[i][j])%k;
                        if( j == m-1)
                        {
                            dp[i+1][0][0][nrem] = max(dp[i+1][0][0][nrem], dp[i][j][cnt][rem] + a[i][j] );
                        }
                        else
                        {
                            dp[i][j+1][cnt+1][nrem] = max(dp[i][j+1][cnt + 1][nrem], dp[i][j][cnt][rem] + a[i][j]);
                        }
                    }
                }
            }
        }
    }
    ll zero = 0;
    cout << max(zero, dp[n][0][0][0]) << endl;
}
