#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		cin >> n >> k;
		int a[n];
		int temp[n], b[n];
		for (int i = 0; i < n; i++)
		{
			cin >> a[i];
		}
		for (int i = 0; i < n; i++)
		{
			cin >> temp[i];
		}
		sort(a, a+n);
		sort(temp, temp + n);
		for (int i = 0; i < n; i++ )
		{
			b[n - 1 - i] = temp [i];
		}
		// for (auto i = a.begin(); i != a.end(); i++ ) cout << *i << " ";
		// cout << "\n";
		// for (int i= 0; i < n; i++) cout << b[i] << " ";
		// sort(a.begin(), a.end());
		// sort(b.rend(), b.rbegin());
		// for (int i = 0; i < n; i++ ) cout << b[i] << " ";
		// cout << "\n";
		int i = 0;
		while(i < n)
		{
			if ( a[i] >= b[i]) break;
			else 
			{
				if ( k > 0 )
				{
					k--;
					a[i] = b[i];
				}
				else if ( k == 0)
				{
					break;
				}
			}
			i++;
		}
		int sum = 0;
		for (int i = 0; i < n; i++ ) 
		{
			// cout << a[i] << " ";
			sum += a[i];
		}
		cout <<  sum << "\n";

	}
}