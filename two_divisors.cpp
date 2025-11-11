#include<bits/stdc++.h>
using namespace std;
int main()
{
	// int t;
	// cin >> t;
	// while(t--)
	// {
		int n;
		cin >> n;
		int arr[n];
		for(int i = 0; i < n; i++) cin >> arr[i];
		vector<int> v1;
		vector<int> v2;
		for ( int i = 0; i < n; i++ )
		{
			int x = arr[i], count = 0, a , b, temp;
			temp = x;
			if ( x%2 == 0)
			{
				while( x%2 == 0)
				{
					x = x/2;
				}
				a = 2;
				count++;
			}
			int j = 3;
			while ( j <= x )
			{
				if ( x%j == 0)
				{
					if ( count == 0 ) a = j, count++;
					else if ( count == 1) b = j, count++;
				}
				while( x%j == 0)
				{
					x = x/j;
				}
				if ( count >= 2 ) break;
				j += 2;
			}
			if ( count >= 2 )
			{
				v1.push_back(a);
				v2.push_back(b);
			}
			else
			{
				v1.push_back(-1);
				v2.push_back(-1);
			}

		}
		for ( auto i = v1.begin(); i != v1.end(); i++ ) cout << *i << " ";
		cout << "\n";
		for ( auto i = v2.begin(); i != v2.end(); i++ ) cout << *i << " ";
}
// }