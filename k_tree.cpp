#include<bits/stdc++.h>
using namespace std;
int mod = 1000000007;
void add(int &a, int b)
{
	a += b;
	if ( a >= mod)
	{
		a -= mod;
	}
}

int main()
{
	int n,k,d;
	cin >> n >> k >>  d;
	int dp[n+1][2];
	dp[0][0] = 1;
	dp[0][1] = 0;
	for (int i = 1; i <= n; i++)
	{
		dp[i][0] = 0;
		dp[i][1] = 0;
		for (int j = 1; j <= k; j++)
		{
			if ( i - j < 0 ) break;
			if ( j < d)
			{
				add(dp[i][0], dp[i-j][0]);
				add(dp[i][1], dp[i-j][1]);
			}
			else
			{
				add( dp[i][1], dp[i-j][0]);
				add(dp[i][1], dp[i-j][1]);
			}
		}
	}
	cout << dp[n][1];
}