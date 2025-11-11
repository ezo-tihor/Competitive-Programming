#include<stdio.h>
int main()
{
	int t;
	scanf("%d",&t);
	while ( t-- )
	{
		int m;
		scanf("%d", &m);
		const int n = m;
		int A[m];
		for ( int i = 0; i < n; i++ )
		{
			scanf("%d ",&A[i]);
		}
		int B[5];
		for ( int i = 0; i < n; i++ )
		{
			scanf("%d ", &B[i]);
		}
		int a=0;
		int b=0;
		int c=0;
		int d=0;
		for ( int i = 0; i < n; i++ )
		{
			if ( A[i] == 1 )
			{
				a++;
			}

			else if ( A[i] == 0 )
			{
				b++;
			}
		}

		for ( int i = 0; i < n; i++ )
		{
			if ( B[i] == 1 )
			{
				c++;
			}

			else if ( B[i] == 0 )
			{
				d++;
			}
		}

		//printf("%d %d %d %d \n",a,b,c,d);


		int count = 0;

		if ( a <= d && c <= b )
		{
			count = count + a + c;
		}

		else if ( a <= d && b < c ) 
		{
			count = count + a + c;
		}

		else if ( d < a && c <= b )
		{
			count = count + c + d;
		}

		else if ( d < a && b < c )
		{
			count = count + d + b;
		}

		int C[5] = {0,0,0,0,0};

		for ( int i = 0; i < count; i++ )
		{
			C[i] = 1;
		}

		for ( int i = 0; i < n; i++ )
		{
			printf("%d",C[i]);
		}
	}
}


