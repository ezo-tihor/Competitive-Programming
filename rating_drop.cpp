#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	int t;
	cin>> t;
	while(t--)
	{
		ll n;
		cin >> n;
		ll temp = 1, ans = 0;
		while( temp <= n )
		{
			ans += n/temp;
			temp *= 2;
		}
		cout << ans << "\n";
	}
}