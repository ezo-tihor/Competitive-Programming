#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int arr[1001], b[n+1];
		b[n] = 0;
		memset(arr,0,sizeof(arr));
		int x, f = 0;
		// for (int i = 0; i < n; i++ )
		// {
		// 	cin >> x;
		// 	b[i] = x;
		// 	arr[x]++;
		// }
		cin >> x;
		b[0] = x;
		arr[x]++;
		// for ( int i = 0; i < n; i++ ) cout << arr[b[i]] << " ";
		for (int i = 1; i < n; i++)
		{
			cin >> x;
			b[i] = x;
			if ( b[i] != b[i-1] && arr[b[i]] > 0) f = 1;
			arr[x]++;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (b[j] != b[i] && arr[b[i]] == arr[b[j]]) 
				{
					f = 1;
					break;
				}
			}
			if ( f == 1) break;

		}
		if ( f == 1) cout << "NO";
		else cout << "YES";
		// cout << f;
		cout << "\n";


	}
}