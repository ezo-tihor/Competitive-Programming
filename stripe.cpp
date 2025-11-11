#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int x, arr[n];
	cin >> arr[0];
	for (int i = 1; i < n; i++ ) 
	{
		cin >>x;
		arr[i] = x + arr[i-1];
	}
	int count = 0;
	for (int i = 0; i < n - 1; i++ )
	{
		if ( arr[i] == arr[n-1] - arr[i]) count++;
	}
	// for (int i = 0; i < n ; i++ ) cout << arr[i] << " ";
	// cout << "\n";
	cout << count;
}