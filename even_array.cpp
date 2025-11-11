#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,a=0,b=0;
		cin >> n;
		int arr[n];
		for ( int i = 0; i < n; i++ )
		{
			cin >> arr[i];
			if ( i%2 != arr[i]%2 )
			{
				if ( arr[i]%2 == 0 ) a++;
				else b++;
			}
		}
		if ( a == b) cout << a << "\n";
		else cout << -1 << "\n";

	}
}