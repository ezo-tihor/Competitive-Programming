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
    ll n,d,m, ans = 0, temp = 0;
    cin >> n >> d >> m;
    ll arr[n];
    forn(i,n) cin >> arr[i];
    vector<ll> a;
    vector<ll> b;
    // a.pb(0);
    // b.pb(0);
    forn(i,n)
    {
        if ( arr[i] > m) b.pb(arr[i]);
        else a.pb(arr[i]);
    }
    ll c1 = a.size(), c2 = b.size();
    sort(a.begin(), a.end(), greater<ll>());
    sort(b.begin(), b.end(), greater<ll>());
    ll count;
    if ( n%(d+1) == 0) count = n/(d+1);
    else count = min(n/(d+1) + 1, c2);
    // for( auto i : a) temp += i;
    // temp += b[0];
    // ans = max(ans, temp);
    // cout << c1 << " " << c2 << endl;
    // cout << count << endl;
    if ( c1 == 0 )
    {
        for( ll i= 0; i < count; i++) temp += b[i];
        cout << temp;
    }
    else if ( c2 <= 1)
    {
        for (ll i = 0; i < n; i++) temp += arr[i];
        cout << temp;
    }
    else
    {
        for( auto i : a) temp += i;
        temp += b[0];
        ans = max(ans,temp);
        ll x = 0, index = c1;
        vector<ll> fuck;
        ll t1 = 0;
        for( ll i = c1 - 1; i >= 0; i--)
        {
            t1 += a[i];
            x++;
            if ( x == d)
            {
                fuck.pb(t1);
                t1 = 0;
                x = 0;
            }
            else if ( i == 0) fuck.pb(t1);
        }
        for ( ll i =1; i < count; i++)
        {
            temp += b[i];
            // x = 0;
            if ( temp < fuck[i-1] ) break;
            temp -= fuck[i-1];

            // while ( x < d)
            // {
            //     index--;
            //     temp -= a[index];
            //     x++;
            // }
            ans = max(ans,temp);
        }
        cout << ans;
    }
}
