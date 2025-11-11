#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int c = 1, count = 0, i = 1;
	while ( count < n)
	{
		if ( c == 1) 
		{
			cout << i << " ";
			c = 0;
		}
		else
		{
			cout << n + 1- i << " ";
			c = 1;
			i++;
		}
		count++;
	}
}