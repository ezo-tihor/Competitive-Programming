#include <stdio.h>
#include<math.h>
int main(void) 
{
    int t;
    scanf("%d", &t);
    while (t > 0)
    {
        int i,x,a,b,sum=0;
        scanf("%d %d", &a,&b);
        x = a+b;
        int n = log(a+b)/log(10) + 1;
        int arr[n];;
        for ( i = 0; i < n; i++)
        {
            arr[i] = x%10;
            x = x/10;
        }
        for ( i = 0; i < n; i++)
	{
		printf("%d ",arr[i]);
	}
        for ( i = 0; i < n; i++)
        {
            if ( arr[i] == 1)
            {
                sum+=2;
            }
            else if ( arr[i] == 2)
            {
                sum+=5;
            }
            else if ( arr[i] == 3)
            {
                sum+=5;
            }
            else if ( arr[i] == 4)
            {
                sum+=4;
            }
            else if ( arr[i] == 5)
            {
                sum+=5;
            }
            else if ( arr[i] == 6)
            {
                sum+=6;
            }
            else if ( arr[i] == 7)
            {
                sum+=3;
            }
            else if ( arr[i] == 8)
            {
                sum+=7;
            }
            else if ( arr[i] == 9)
            {
                sum+=5;
            }
            else if ( arr[i] == 0)
            {
                sum+=6;
            }
             
        }
        printf("%d",sum);
        printf("\n");
        t--;
    }
	// your code goes here
	return 0;
}


