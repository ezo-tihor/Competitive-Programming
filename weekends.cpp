#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int a[5];
		int p, s= 0;
		for (int i = 0; i < 5; i++)
		{
			cin >> a[i];
			s += a[i];
		}
		cin >> p;
		if ( p*s > 120) cout << "Yes";
		else cout << "No";
		cout << "\n";
	}
}