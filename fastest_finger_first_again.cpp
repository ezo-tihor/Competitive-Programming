#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
	ll z;
	cin >> z;
	int arr[10];
	arr[0] = 0;
	arr[1] = 0;
	arr[2] = 1;
	arr[3] = 4;
	arr[4] = 18;
	arr[5] = 96;
	arr[6] = 600;
	arr[7] = 4320;
	arr[8] = 35280;
	arr[9] = 322560;
	ll sum = 0;
	while(z)
	{
		sum += arr[z%10];
		z /= 10;
	} 
	cout << sum;
}
