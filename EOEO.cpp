#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		ll ts, temp;
		cin >> ts;
		temp = ts;
		ll a = 0;
		while( temp%2 == 0)
		{
			a++;
			temp /= 2;
		}
		a++;
		temp = 1;
		while(a--)
		{
			temp *= 2;
		}
		cout << ts/temp << "\n";
	}
}
