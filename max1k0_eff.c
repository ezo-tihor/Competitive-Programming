#include <stdio.h>
#include <string.h>

int main(){

  int k,i,j,count,len,sum=0,max=0,start;
  scanf("%d",&k);

  char str[1000000];
  scanf("%s",str);

  len = strlen(str);

  for(i=0;i<len;i++){
    str[i]=str[i]-48;
  }

  count=0;

  for(i=0;i<len;i++){
    if(str[i]==0){
      count++;
    }
  }

  int zero[count+1],zeroIndex[count+1];
  count=0;
  j=0;

  for(i=0;i<len;i++){
    if(str[i]==1){
      count++;
    }
    if(str[i]==0 || i==len-1){
      zero[j]=count;
      zeroIndex[j]= i;
      count=0;
      j++;
    }
  }
  for(i=0;i<k+1;i++){
    sum += zero[i];
  }
  start=0;
  sum = sum+k;
  max = sum;


  for(i=0;i<j;i++){
    printf("%d ",zero[i]);
  }
  printf("\n");
  for(i=0;i<j;i++){
    printf("%d ",zeroIndex[i]);
  }

  printf("\n");
  printf("\n");

  for(i=1;i<j-k;i++){
    printf("sum=%d  max=%d start=%d i=%d\n",sum,max,start,i);
    sum = sum + zero[i+k] - zero[i-1];
    if(sum>max){
      max=sum;
      start=zeroIndex[i-1]+1;
    }
  }
  printf("sum=%d  max=%d  start=%d i=%d\n",sum,max,start,i);

  for(i=start; i<start+max;i++){
    printf("%d",str[i]);
  }
  printf("\n%d\n",max);

  return 0;
}
