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
    ll n;
    cin >> n;
    ll arr[n];
    ll x = 0;
    forn(i,n) cin >> arr[i], x += arr[i], arr[i] = i;
    if ( n == 1) cout << arr[0];
    else
    {
        ll temp;
        ll s1 = (n*(n-1))/2;
        ll index;
        temp = (x - s1)/n;
        index = (x - s1)%n;
        forn(i,n)
        {
            arr[i] += temp;
            if ( i < index) arr[i]++;
            cout << arr[i] << " ";
        }
    }

}
