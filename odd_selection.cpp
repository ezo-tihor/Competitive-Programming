#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,x;
		cin >> n >> x;
		int arr[n];
		int temp,a=0,b=0;
		for ( int i = 0; i < n; i++)
		{
			cin >> temp;
			if ( temp%2 == 1) a++;
			else b++;
		}
		if ( a != 0 && b != 0)
		{
			if ( x < n) cout << "Yes";
			else 
			{
				if ( a%2 == 1) cout << "Yes";
				else cout << "No";
			}
		}
		else
		{
			if ( a == 0) cout << "No";
			else if ( b == 0) 
			{
				if ( x%2 == 1) cout << "Yes";
				else cout << "No";
			}
		}
		cout << "\n";
	}
}