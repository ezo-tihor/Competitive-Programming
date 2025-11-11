#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n, count = 0, d;
	cin >> n >> d;
	int arr[n];
	for (int i = 0; i < n; i++ ) cin >> arr[i];
	if ( n < 3) cout << 0;
	else
	{
		int j = 0;
		for (int i =0; i < n;i++)
		{
			while ( arr[i] - arr[j] > d ) j++;
			count += (i - j)*(i - j - 1)/2;

		}
		cout << count;
	}
}