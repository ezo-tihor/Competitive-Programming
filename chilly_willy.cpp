#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	if ( n < 3) cout << -1;
	else if (n == 3) cout << 210;
	else{
	int arr[n];
	memset(arr,0, sizeof(arr));
	arr[0] = 1;
	int x = 210, temp, y, rem = 0;
	rem = arr[0];
	for(int i = 1; i < n; i++ )
	{
		rem = rem*10;
		rem = rem%x;
	}
	// cout << rem;
	y = 210 - rem;
	// cout << y;
	temp = n-1;
	while(y)
	{
		arr[temp--] = y%10;
		y = y/10;
	}
	for(int i = 0; i < n; i++) cout << arr[i];
	}
}