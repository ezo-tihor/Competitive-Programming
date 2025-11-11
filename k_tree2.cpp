#include<bits/stdc++.h>
using namespace std;
int mod = 1000000007;
int main()
{
	int n,k,d;
	cin >> n >> k >> d;
	int dp[n+1];
	dp[0] = 1;
	for (int i = 1; i <= n; i++)
	{
		dp[i] = 0;
		for (int j = 1; j <= k; j++)
		{
			if ( i- j < 0) break;
			else
			{
				dp[i] += dp[i-j];
				dp[i] = dp[i]%mod;
			}
		}
	}
	int x = dp[n];
	for (int i = 1; i <= n; i++)
	{
		dp[i] = 0;
		for (int j = 1; j <= d - 1; j++)
		{
			if (i - j < 0) break;
			else
			{
				dp[i] += dp[i-j];
				dp[i] = dp[i]%mod;
			}
		}
	}
	cout << (x - dp[n] + mod)%mod;
}