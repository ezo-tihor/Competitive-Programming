#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		ll a,b,c;
		cin >> a >> b >> c;
		if ( a < c) cout << 1;
		else cout << -1;
		cout << " ";
		if ( a*b > c ) cout << b;
		else cout << -1;
		cout << "\n";
	}
}