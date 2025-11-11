#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	cin >> s;
	// vector<char> v[15];
	char a[14][14];
	memset(a,'*', sizeof(a));
	int temp = 0, count = 1, x = 0;
	for ( int i = 0; i < s.length(); i++ )
	{
		a[temp][x] = s[i];
		// v[temp].push_back(s[i]);
		x++;
		if ( x >= count )
		{
			count++;
			x = 0;
			temp++;
		}
	}
	// for ( int i = 0; i < 10; i++)
	// {
	// 	for ( int j = 0; j < 10; j++) cout << a[i][j] << " ";
	// 		cout << "\n";
	// }

	for (int i = 0; i < 14; i++ )
	{
		for ( int j = 0; j < 14; j++ )
		{
			if ( a[j][i] != '*' ) cout << a[j][i];
		}
	}

}