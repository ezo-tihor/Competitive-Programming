#include <stdio.h>
#include <stdlib.h>

long int comparator(const void *p, const void *q) {
  long int l = *(long int *)p;
  long int r = *(long int *)q;
    return (l-r);
}

float mean(long int *Arr, int N){
    long int sum = 0;
    for(int i=0; i<N; i++){
        sum+=Arr[i];
        }

    return (sum/(N*1.0));
}


long int fSum(long int *Arr, int N){
    long int sum = 0;

    for(int i=0; i<N; i++){
        sum+=Arr[i];
        }

    return sum;
}

int solve(long int Arr[], int N)
{

    //long int sum = fSum(Arr, N);
float avg = mean(Arr, N);
    int pairs = 0;
    for (int j=0, k=N-1; k > j; )
    {
        if ((Arr[j] + Arr[k])/2.0 > avg)
        {
            // the average is too high, so skip the larger value
            k--;
        }
        else if ((Arr[j] + Arr[k])/2.0 < avg)
        {
            // the average is too low, so skip the smaller value
            j++;
        }
        else if (Arr[j] == Arr[k])
        {
            // handle the case where the average value is present and duplicated
            int repeat = k - j + 1;
            pairs += (repeat * (repeat-1)) / 2;

            break;
        }
        else
        {
            // handle the case where two distinct numbers in the array have the correct average
            // note that if there are duplicates of the numbers, the indexes are updated to the next non-duplicate
            int oldj = j++;
            while (Arr[j] == Arr[oldj])
                j++;
            int oldk = k--;
            while (Arr[k] == Arr[oldk])
                k--;
            pairs += (j - oldj) * (oldk - k);
        }
    }

    return pairs;
}


int main(void) {
    int i=1, T, N, j=0, k=0, c = 0;
    long int Arr[100000];

    scanf("%d",&T);

    while(i<=T){
     scanf("%d", &N);
     c = 0;
     j = 0;

     while(j<N){
        scanf("%ld", &Arr[j]);
        ++j;
     }

     qsort(Arr, N, sizeof(long int), comparator);
     c = solve(Arr, N);

       printf("%d\n", c);
     ++i;
    }
    return 0;
}