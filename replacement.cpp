#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int arr[n];
	int mx = 0, ind = 0;
	for (int i = 0; i < n; i++ ) 
	{
		cin >> arr[i];
		if (mx < arr[i] ) mx = arr[i], ind = i;
	}
	if (mx == 1) arr[ind] = 2;
	else arr[ind] = 1;
	sort(arr, arr + n);
	for (int i = 0; i < n; i++ ) cout << arr[i] << " ";
	
}