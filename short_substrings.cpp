#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		string b;
		cin >> b;
		int flag = 0;
		cout << b[0];
		for ( int i = 1; i < b.length(); i++ )
		{
			if ( flag == 0 ) cout << b[i];
			flag = !flag;
		}
		cout << "\n";
	}
}