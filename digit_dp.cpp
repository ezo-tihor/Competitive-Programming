ll dp[100][200][2];
vector<int> digits;

ll digsum(int ind, int sum, int tight)
{
	if(ind == -1)
	{
		return sum;
	}
	if( dp[ind][sum][tight] != -1)
	{
		return dp[ind][sum][tight];
	}
	ll res = 0;
	int k;
	if( tight ) k = digits[ind];
	else k = 9;
	for(int i = 0; i <= k; i++ )
	{
		int new_tight;
		if(digits[ind] == i ) new_tight = tight;
		else new_tight = 0;
		res += digsum(ind - 1, sum + i, new_tight);
	}
	dp[ind][sum][tight] = res;
	return res;
}

ll solve(ll a)
{
	digits.clear();
	MEMS(dp, -1);
	while(a)
	{
		digits.pb(a%10);
		a = a/10;
	}
	int len = digits.size();
	ll res = digsum(len - 1, 0, 1);
	return res;

}

void test_cases()
{
	ll a,b;
	cin >> a >> b;
	cout << solve(b) - solve(a-1);
}