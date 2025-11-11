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
		int arr[n];
		for ( int i = 0; i < n; i++ ) cin >> arr[i];
		int inc = 0, dec = 0;
		vector<int> v;
		for ( int i = 0; i < n - 1; i++ )
		{
			if ( arr[i+1] > arr[i] && !inc )
			{
				v.push_back(arr[i]);
				inc = 1;
				dec = 0;
			}
			else if( arr[i+1] < arr[i] && !dec )
			{
				v.push_back(arr[i]);
				dec = 1;
				inc = 0;
			}
		}
		v.push_back(arr[n-1]);
		cout << v.size() << "\n";
		for ( auto i = v.begin(); i != v.end(); i++) cout << *i << " ";
			cout << "\n";
	}
}