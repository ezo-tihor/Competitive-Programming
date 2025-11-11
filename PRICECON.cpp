#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		cin >> n >> k;
		int arr[n], a = 0, b = 0, x;
		for ( int i = 0; i < n; i++ )
		{
			cin >> x;
			a += x;
			if ( x > k) b += k;
			else b += x;
		}
		cout << a - b << "\n";
	}
}