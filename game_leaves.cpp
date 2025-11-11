#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n, deg = 0, a , b, x;
		cin >> n >> x;
		for ( int i = 0; i < n- 1; i++)
		{
			cin >> a >> b;
			if ( a == x || b == x) deg++;
		}
		if ( deg <= 1 ) cout << "Ayush\n";
		else
		{
			if ( n%2 == 0) cout << "Ayush\n";
			else cout << "Ashish\n";
		}
	}
}