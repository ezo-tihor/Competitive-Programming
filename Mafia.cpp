#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	long long int arr[n], mx = 0, x;
	long long int s = 0;
	for (int i = 0; i < n; i++ )
	{
		cin >> x;
		if ( x > mx) mx = x;
		s += x;
	}
	// cout << max(3,4)
	// cout << f;
	// cout << f << " " << s << " ";
	cout << max((s-1)/(n-1) + 1, mx);
}