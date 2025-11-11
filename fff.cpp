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
		string a,b;
		cin >> a >> b;
		vector<int> v[26];
		int f = 0;
		int arr[n], brr[n];
		for ( int i = 0; i < n; i++)
		{
			arr[i] = a[i] - 'a';
			brr[i] = b[i] - 'a';
		}
		for (int i = 0; i < n; i++)
		{
			if ( arr[i] < brr[i])
			{
				f = 1;
				break;
			}
		}

		for ( int i = 0; i < 26; i++)
		{
			for ( int j = 0; j < n; j++)
			{
				if ( arr[j] == i )
				{
					v[i].push_back(j);
					break;
				}
			}
		}
		for (int i = 0; i < n; i++ )
		{
			if ( arr[i] > brr[i])
			{
				if ( v[brr[i]].size() >= 1 )
				{
						v[brr[i]].push_back(i);
				}
				else
				{
						f = 1;
						break;
				}
			}
		}

		if ( f == 1)
		{
			cout << -1 << "\n";

		}
		else
		{
			int count = 0;
			for ( int i = 0; i <= 25; i++)
			{
				if ( v[i].size() > 1) count++;
			}
			cout << count << "\n";
			for ( int i = 25; i >= 0; i--)
			{
				if ( v[i].size() > 1 )
				{
					sort(v[i].begin(), v[i].end());
					cout << v[i].size() << " ";
					for (auto j = v[i].begin(); j != v[i].end(); j++) cout << *j << " ";
					cout << "\n";
				}
			}
		}
	}
}