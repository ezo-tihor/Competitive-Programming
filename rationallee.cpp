#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		cin >> n >> k;
		int a[n], w[k];
		for (int i = 0; i < n; i++ ) cin >> a[i];
		for ( int i = 0; i < k; i++ ) cin >> w[i];
		sort( a, a + n);
		sort( w, w + k );
		ll sum = 0;
		int r = n - 1, l = 0;
		// for ( int i = 0)
		// while(i >= 0)
		// {

		// }
		for ( int i = 0; i < k; i++ )
		{
			if ( w[i] == 1 )
			{
				sum += 2*a[r];
			}
			else
			{
				sum += a[r];
			}
			r--;
		}
		for ( int i = k - 1; i >= 0; i-- )
		{
			// if ( w[i] == 1 )
			// {
			// 	sum += 2*a[r];
			// 	r--;
			// }
			if ( w[i] > 1 )
			{
				sum += a[l];
				// r--;
				l += w[i] - 1;
			}


		}
		cout << sum << "\n";


	}
}