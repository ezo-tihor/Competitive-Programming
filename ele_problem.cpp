#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	ll n;
	cin >> n;
	ll a[n], sa[n];
	for ( ll i = 0; i < n; i++ )
	{
		cin >> a[i];
		sa[i] = a[i];
	}
	sort(sa, sa + n);
	int count = 0;
	for (ll i = 0; i < n; i++ )
	{
		if ( a[i] != sa[i]) count++;
	}

	if ( count <= 2 ) cout << "YES";
	else cout << "NO";
	cout << "\n";

}