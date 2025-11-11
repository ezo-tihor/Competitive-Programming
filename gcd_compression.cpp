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
		int arr[2*n + 1];
		int even = 0, odd = 0;
		vector <int> ve;
		vector <int> vo;
		for ( int i = 1; i <= 2*n; i++ )
		{
			cin >> arr[i];
			if ( arr[i]%2 == 0 ) even++, ve.push_back(i);
			else odd++, vo.push_back(i);
		}
		int count = 0;
		if ( odd == 0 )
		{
			for ( int i = 0; i < even - 2; i = i+2 ) cout << ve[i] << " "  << ve[i + 1] << "\n";
		}
		else if ( even == 0)
		{
			for ( int i = 0; i < odd - 2; i = i+2 ) cout << vo[i] << " "  << vo[i + 1] << "\n";
			
		}
		else if ( odd%2 == 1 && even%2 == 1)
		{
			for ( int i = 0; i < even - 1; i = i+2 ) cout << ve[i] << " "  << ve[i + 1] << "\n";
			for ( int i = 0; i < odd - 1; i = i+2 ) cout << vo[i] << " "  << vo[i + 1] << "\n";
		}
		else if ( odd%2 == 0 && even%2 == 0)
		{
			for ( int i = 0; i < even; i = i+2 ) cout << ve[i] << " "  << ve[i + 1] << "\n";
			for ( int i = 0; i < odd - 2; i = i+2 ) cout << vo[i] << " "  << vo[i + 1] << "\n";
		}

	}
}