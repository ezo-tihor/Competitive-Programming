#include<iostream>
using namespace std;

int main(){
	int m,n;
	scanf("%d %d", &m,&n);
	int arr[m+1][n+1];

	for ( int i = 0; i< m+1; i++)
	{
		for (int j = 0; j < n+1;j++)
		{
			arr[i][j] = 0;
		}
	}
	for ( int i = 1; i<= m; i++)
	{
		for (int j = 1; j<= n ;j++)
		{
			cin >> arr[i][j];
		}
	}

	for ( int i = 1; i < m+1; i++)
	{
		for (int j = 1; j < n+1; j++)
		{
			arr[i][j] = max(arr[i][j] + arr[i][j-1], arr[i][j] + arr[i-1][j]);
		}
	}

		cout << endl;
		cout << endl;

	for ( int i = 1; i< m+1; i++)
	{
		for (int j = 1; j <n+1 ;j++)
		{
			cout << arr[i][j]<< " ";
		}
		cout << endl;
	}

}