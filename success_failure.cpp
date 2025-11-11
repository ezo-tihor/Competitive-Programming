#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	string x;
	cin >> n;
	map<string,int> m;
	for ( int i = 0; i < n; i++)
	{
		cin >> x;
		if ( x == "Success") m["Success"]++;
		else m["Failure"]++;
	}
	if ( m["Success"] > m["Failure"] ) cout << "Success";
	else cout << "Failure";
}