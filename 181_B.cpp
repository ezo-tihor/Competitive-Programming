#include<iostream>
#include<stack>
using namespace std;

const int maxN=1e5+10;
int n,a[maxN], ans, dp[maxN];
stack<int> s;

int main()
{
	cin>>n;
	for(int i=0; i<n; i++)
	{
		cin>>a[i];
		dp[i]=1;
		////
		
		while(!s.empty() && a[i] > a[s.top()])
		{
			dp[i]=max(dp[i], dp[s.top()]+1);
			s.pop();
		}
		if(s.empty())
			dp[i]=maxN;
		else
			ans=max(ans, dp[i]);
		s.push(i);		
		
	}
	cout<<ans;
	return 0;
}
