#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")
#include <bits/stdc++.h>
using namespace std;
#define FAST_IO  ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define mod 998244353
#define endl '\n'
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define memset(a,val) memset(a,val,sizeof a)
#define ll long long int
ll n;
ll fact[300005];
ll inv[300005];
ll a[300005];
void init(){
	fact[0] = fact[1] = 1;
	inv[0] = inv[1] = 1;
	for(int i=2;i<=300000;++i){
		fact[i] = (i*fact[i-1])%mod;
		inv[i] = (inv[mod%i]*(mod-mod/i))%mod;
	}
	for(int i=2;i<=300000;++i){
		inv[i] = (inv[i-1]*inv[i])%mod;
	}
}

int ncr(int n,int r){
	return (fact[n]*((inv[n-r]*inv[r])%mod))%mod;
}

int32_t main(){
	FAST_IO;
	cin>>n;
	for(int i=0;i<2*n;++i){
		cin>>a[i];
	}
	init();
	ll ans = 0;
	sort(a,a+2*n);
	for(int i=0;i<n;++i){
		ans = ( ans + a[2*n-i-1]-a[i]+mod)%mod;
	}
	cout<<(ans*ncr(2*n,n))%mod<<endl;
	return 0;
}