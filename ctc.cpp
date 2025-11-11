#include<bits/stdc++.h>
#define pb push_back
#define mp make_pair
#define po pop_back
#define fi first
#define se second
#define ll long long int
#define fast ios_base::sync_with_stdio(false),cin.tie(0),cout.tie(0);srand(time(NULL));

using namespace std;
typedef pair<ll,ll> pp;


void solve(){

  ll n,k;
  cin >> n >> k;

  ll a[n];
  bool ch[n]={false};
  for(ll i=0 ; i<n ; i++){
    cin >> a[i];
  }

  vector<ll> swap;
  for(ll i=0 ; i<n ; i++){
    if(a[i] != i+1 && !ch[i]){
      ch[i] = true;
      swap.pb(i);
      ll t = a[i]-1;
      while(!ch[t]){
        ch[t] = true;
        swap.pb(t);
        t = a[t]-1;
      }
    }
  }

  ll count = 0;
  vector<ll> ans;
  while(swap.size()>2){

    ll i1,i2,i3,temp;
    bool ok = true;
    i1 = swap[0];
    i2 = swap[1];
    i3 = swap[2];

    temp = a[i3];
    a[i3] = a[i2];
    a[i2] = a[i1];
    a[i1] = temp;

    if(a[i1]!=i1+1 && a[i2]!=i2+1 && a[i3]!=i3+1){
      ok = false;
      temp = a[i3];
      a[i3] = a[i2];
      a[i2] = a[i1];
      a[i1] = temp;
    }

    if(ok){
      ans.pb(i1+1);
      ans.pb(i2+1);
      ans.pb(i3+1);
    }
    else{
      ans.pb(i3+1);
      ans.pb(i2+1);
      ans.pb(i1+1);
    }


    if(a[i3] == i3+1)
      swap.erase(swap.begin()+2);
    if(a[i2] == i2+1)
      swap.erase(swap.begin()+1);
    if(a[i1] == i1+1)
      swap.erase(swap.begin());
    count++;
    if(count > k){
      cout << -1 << "\n";
      return ;
    }
  }

  if(swap.size() == 2){
    cout << -1 << "\n";
    return ;
  }
  cout << count << "\n";

  for(ll i=1 ; i<ans.size()+1 ; i++){
    if(i%3 == 0)
      cout << ans[i-1] << "\n";
    else
      cout << ans[i-1] << " ";
  }
  // cout << "Case #" << k<<": " << x << " " << y;
}

int main(){

  fast;
  int t;
  cin >> t;
  for(int i=1 ; i<=t ; i++){
    solve();
    // cout << "\n";
  }
  return 0;
}
