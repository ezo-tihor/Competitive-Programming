#include<bits/stdc++.h>
#define ll long long int
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define test(t) int t; cin >> t; while(t--)
#define endl "\n"
#define debug(x) cout << x << "\n"
#define vector vector<ll>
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
#define set set<ll,ll>
#define pp pair<ll,ll>
using namespace std;
bool sortbysec(const pp &a,
              const pp &b)
{
    return (a.second < b.second);
}
int main()
{
    ll n,k;
    cin >> n >> k;
    ll x = 0, y = 0;
    ll t,a,b, p = 0, q = 0, r = 0;
    vector vp;
    vector vq;
    vector vr;
    forn(i,n)
    {
        cin >> t >> a >> b;
        if ( a == 1 ) x++;
        if ( b == 1 ) y++;
        if ( a == 1 && b == 1 ) vp.pb(t), p++;
        else if ( a == 1 && b == 0) vq.pb(t), q++;
        else if ( a == 0 && b == 1) vr.pb(t), r++;
    }
    vp.pb(mod);
    vq.pb(mod);
    vr.pb(mod);
    sort(vp.begin(), vp.end() );
    sort(vq.begin(), vq.end() );
    sort(vr.begin(), vr.end() );
    //
    // for ( auto i = vp.begin(); i != vp.end(); i++ ) cout << *i << " ";
    // cout << endl;
    // for ( auto i = vq.begin(); i != vq.end(); i++ ) cout << *i << " ";
    // cout << endl;
    // for ( auto i = vr.begin(); i != vr.end(); i++ ) cout << *i << " ";
    // cout << endl;
    // sort(vq, vq + q );
    // sort(vr, vr + r );
    if ( x >= k && y >= k )
    {
        ll sum = 0, temp = 0,i = 0, j = 0, v = 0, sum2 = 0;
        while( temp < k )
        {
            if ( vp[i] <= vq[j] )
            {
                sum += vp[i];
                i++;
                v++;
                temp++;
            }
            else
            {
                sum += vq[j];
                j++;
                // f1++;
                temp++;
            }

        }
        temp = 0, j= 0;
        while( temp < k - v )
        {
            if ( vp[i] <= vr[j] )
            {
                sum += vp[i];
                i++;
                // w++;
                temp++;
            }
            else
            {
                sum += vr[j];
                // f2++;
                j++;
                temp++;
            }

        }

        temp = 0, i = 0, j = 0, v = 0;
        while( temp < k )
        {
            if ( vp[i] <= vr[j] )
            {
                sum2 += vp[i];
                i++;
                v++;
                temp++;
            }
            else
            {
                sum2 += vr[j];
                j++;
                // f1++;
                temp++;
            }

        }
        temp = 0, j= 0;
        while( temp < k - v )
        {
            if ( vp[i] <= vq[j] )
            {
                sum2 += vp[i];
                i++;
                // w++;
                temp++;
            }
            else
            {
                sum2 += vq[j];
                // f2++;
                j++;
                temp++;
            }

        }
        // for( ll z = 0; z < max(v,w); z++ ) sum += vp[z];
        cout << min(sum, sum2) << endl;

    }
    else cout << -1 << endl;


}
