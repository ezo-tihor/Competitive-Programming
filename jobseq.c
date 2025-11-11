#include <stdio.h>
#include <stdlib.h>

int main(){
        int n,i,j;
        scanf("%d",&n);

        int deadline[n],profit[n];

        for(i=0; i<n; i++) {
                scanf("%d",&deadline[i]);
                scanf("%d",&profit[i]);
        }


        int temp;

        for(i=0; i<n; i++) {
                for(j=i; j<n; j++) {
                        if(deadline[i]<=deadline[j]) {

                                temp=deadline[i];
                                deadline[i] = deadline[j];
                                deadline[j] = temp;

                                temp=profit[i];
                                profit[i] = profit[j];
                                profit[j] = temp;
                        }
                }
        }
        int distinct=1;

        for(i=0; i<n-1; i++) {
                if(deadline[i]!=deadline[i+1]) {
                        distinct++;
                }
        }
        // printf("distinct=%d\n",distinct);
        //
        // for(i=0; i<n; i++) {
        //         printf("deadline = %d  ,  profit = %d\n",deadline[i],profit[i]);
        // }

        printf("\n");

        int max=0,profitSum=0,k;

        i=0;
        while(distinct>0) {

                j=0;
                max=0;
                while((j<n && deadline[i]-deadline[j] <=i) ) {
                        if(profit[j]>max) {
                                max = profit[j];
                                k=j;
                        }
                        j++;
                }
              // printf("max=%d  k=%d  profit[k]=%d\n",max,k,profit[k]);
              profit[k] = -1;
              printf("max=%d\n",max);

              profitSum += max;
              distinct--;
              i++;
        }

        printf("%d\n",profitSum);

        return 0;
}
