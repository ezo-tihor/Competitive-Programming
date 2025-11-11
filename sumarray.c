#include<stdio.h>
int main()
{
	int n;
	scanf("%d", &n);

	int arr[n+1];
	arr[0] = 0;

	for ( int i = 1; i <= n; i++)
	{
		scanf("%d", &arr[i]);
	}

	for ( int i = 1; i <= n - 1; i++)
	{
		arr[i + 1] += arr[i];
	}

	for ( int i = 1; i <= n; i++)
	{
		printf("%d ", arr[i]);
	}

	printf("\n");


	int i,j,max = -2000;
	i = 0;


	for ( j = 1; j <= n; j++ )
	{
		if ( arr[i] > arr[j])
		{
			i = j;
		}

		if ( arr[j] - arr[i] > max)
		{
			max = arr[j] - arr[i];
		}
	}

	printf("%d", max);
}
