#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,k,x,temp;
	cin >> n;
	if ( n%4 == 0) x = n/4;
	else x = n/4 + 1;
	cout << 12*x + x - 1 << "\n";
	temp = x;
	int i = 1;
	while(temp--)
	{
		cout << 0 << " " << i++ << "\n";
		cout << 0 << " " << i << "\n";
		i += 4;
	}
	// for ( int j = 0; j < 4*x + x - 1; j++)
	// {
	// 	cout << 1 << " " << j << "\n";
	// }
	i = 4;
	for ( int j = 0; j < 4*x + x - 1; j++ )
	{
		if ( j == i)
		{
			i += 5;
			continue;
		}
		cout << 1 << " " << j << "\n";
	}
	i = 4;
	for ( int j = 0; j < 4*x + x - 1; j++ )
	{
		if ( j == i)
		{
			i += 5;
			continue;
		}
		cout << 2 << " " << j << "\n";
	}
	i = 1;
	temp = x;
	while(temp--)
	{
		cout << 3 << " " << i++ << "\n";
		cout << 3 << " " << i << "\n";
		i += 4;
	}

}