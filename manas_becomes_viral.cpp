#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	ll n,m;
	cin >> n >> m;
	ll a[n], sum = 0;
	for ( int i = 0; i < m; i++ )
	{
		for ( int j = 0; j < n; j++ ) cin >> a[j];
		sum += *max_element(a, a + n);
		sum += *min_element(a, a + n);
	}
	cout << sum;


}