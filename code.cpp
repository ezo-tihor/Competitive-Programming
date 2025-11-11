#include<bits/stdc++.h>
using namespace std;
#define pp pair<int,int>
#define pb          push_back
#define ll          long long int
#define endl        "\n"

bool mycomp(pp a, pp b){
    if(a.first == b.first){
        return b.second >a.second;
    }
    return a.first > b.first;
}
int main()
{
    int t;
    cin >> t;
    while(t--){
    ll n,k;
    cin >> n >> k;
    ll a[n];
    ll maxi = 0;
    vector<pair<int,int>> b;
    for(ll i=0 ; i<n ; i++)
    {
        cin >> a[i];
        if ( a[i] > maxi ) maxi = a[i];
    }
    ll temp = 1, index = 0;
    while(maxi)
    {
        ll count = 0;
        for(ll i = 0 ; i < n; i++)
        {
            count += temp*(a[i]%2);
            a[i] /= 2;
        }
        maxi /= 2;
        temp*=2;
        b.pb({count,index});
        index++;
    }
    sort(b.begin(),b.end(),mycomp);

    if(k > b.size())
    {
        ll ans = 0;
        for(auto u : b) ans += pow(2, u.second);
        cout << ans << endl;
        continue;
    }

    ll ans = 0;
    for(ll i = 0 ; i < k; i++)
    {
        ans += pow(2,b[i].second);
    }
    cout << ans << endl;

}
}
