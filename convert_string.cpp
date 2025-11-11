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
		vector<int> va;
		vector<int> vb;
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

		for ( int i = 0; i < n; i++)
		{
			if ( arr[i] == 0 )
			{
				va.push_back(i);
				break;
			}
		}

		for ( int i = 0; i < n; i++)
		{
			if ( arr[i] == 1 )
			{
				vb.push_back(i);
				break;
			}
		}

		int xa = va.size();
		int xb = vb.size();

		for (int i = 0; i < n; i++ )
		{
			if ( arr[i] > brr[i])
			{
				if ( brr[i] == 0 )
				{
					if ( xa == 1 )
					{
						va.push_back(i);
					}
					else
					{
						f = 1;
						break;
					}
				}
				else if ( brr[i] == 1)
				{
					if ( xb == 1)
					{
						vb.push_back(i);
					}
					else
					{
						f = 1;
						break;
					}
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
			if ( va.size() > 1) count++;
			if ( vb.size() > 1) count++;
			cout << count << "\n";
			// if ( va.size() > 0)
			// {
			// 	cout << va.size() << " ";
			// 	for (auto i = va.begin(); i != va.end(); i++) 
			// 	{
			// 		cout << *i << " ";
			// 	}
			// 	cout << "\n";
			// }

			if ( vb.size() > 1)
			{
				cout << vb.size() << " ";
				sort(vb.begin(), vb.end());
				for (auto i = vb.begin(); i != vb.end(); i++) 
				{
					cout << *i << " ";
				}
				cout << "\n";
			}
			if ( va.size() > 1)
			{
				cout << va.size() << " ";
				sort(va.begin(), va.end());
				for (auto i = va.begin(); i != va.end(); i++) 
				{
					cout << *i << " ";
				}
				cout << "\n";
			}
		}

		// cout << va.size();
	}
}