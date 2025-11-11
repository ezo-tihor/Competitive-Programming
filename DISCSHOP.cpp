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
		if ( n < 10) 
		{
			cout << n << "\n";
			continue;
		}
		else
		{
			int d = 0;
			int temp = n;
			while(temp)
			{
				d++;
				temp = temp/10;
			}
			int arr[d+1];
			arr[d] = -1;
			temp = n;
			for ( int i = d - 1; i >= 0; i--)
			{
				arr[i] = temp%10;
				temp = temp/10;
			}
			vector<int> v;
			int f = 0;
			for ( int i = 0; i < d; i++ )
			{
				if ( arr[i] > arr[i+1] )
				{
					for ( int j = i + 1; j < d; j++ ) v.push_back(arr[j]);
				 	break;
				}

				else v.push_back(arr[i]);
			}
			int x = v.size();
			for ( int i = 0; i < x; i++ )
			{
				if ( v[i] != 0 )
				{
					f = 1;
					for ( int j = i; j < x; j++  ) cout << v[j];
					break;
				}
			}
			if ( f == 0 ) cout << 0;
			cout << "\n";
		}
	}
}