#include <stdio.h>
#include <stdlib.h>
#define ll long long int

ll comparator(const void *p, const void *q) {
  ll l = *(ll *)p;
  ll r = *(ll *)q;
    return (l-r);
}

float mean(ll *Arr, int N){
    ll sum = 0;
    for(int i=0; i<N; i++){
        sum+=Arr[i];
        }

    return (sum/(N*1.0));
}


ll fSum(ll *Arr, int N){
    ll sum = 0;

    for(int i=0; i<N; i++){
        sum+=Arr[i];
        }

    return sum;
}

ll solve(ll Arr[], int N)
{

    ll sum = fSum(Arr, N);
    if((2*sum)%N != 0)
    {
        return 0;
    }
    ll avg = (2*sum)/N;
    ll pairs = 0;
    for (ll j=0, k=N-1; k > j; )
    {
        if ((Arr[j] + Arr[k]) > avg)
        {
            // the average is too high, so skip the larger value
            k--;
        }
        else if ((Arr[j] + Arr[k]) < avg)
        {
            // the average is too low, so skip the smaller value
            j++;
        }
        else if (Arr[j] == Arr[k])
        {
            // handle the case where the average value is present and duplicated
            ll repeat = k - j + 1;
            pairs += (repeat * (repeat-1)) / 2;

            break;
        }
        else
        {
            // handle the case where two distinct numbers in the array have the correct average
            // note that if there are duplicates of the numbers, the indexes are updated to the next non-duplicate
            ll oldj = j++;
            while (Arr[j] == Arr[oldj])
                j++;
            ll oldk = k--;
            while (Arr[k] == Arr[oldk])
                k--;

            int val = (j - oldj) * (oldk - k);
            pairs += val;
        }
    }

    return pairs;
}


int main(void) {
    int i = 1, T, N, j = 0, k = 0;
    ll Arr[100000];

    scanf("%d",&T);

    while(i<=T){
     scanf("%d", &N);
     j = 0;

     while(j<N){
        scanf("%lld", &Arr[j]);
        ++j;
     }

     qsort(Arr, N, sizeof(ll), comparator);
     ll c = solve(Arr, N);

       printf("%lld\n", c);
     ++i;
    }
    return 0;
}
