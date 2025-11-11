#include<bits/stdc++.h>
#define ll long long int
#define mod 1000000007
using namespace std;
ll dp[2000001];
int main()
{
	// int t;
	// cin >> t;
	// while(t--)
	// {
		// int n;
		// cin >> n;
		dp[1] = 0;
		dp[2] = 0;
		for ( ll i = 3; i <= 2000000; i++ )
		{
			ll w = dp[i - 1];
			w += 2*dp[i-2] + (i%3 == 0)*4;
			w = w%mod;
			dp[i] = w;
		}
		// cout << dp[n] << "\n";
	// }

	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		cout << dp[n] << "\n";
	}
}