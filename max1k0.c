#include <stdio.h>
#include <string.h>

int main(){

  int i,k,len,start,end,ansStart,ansEnd,count1,count0,newStart,flag=1,max=0,temp;
  scanf("%d",&k);

  char a[1000000];
  scanf("%s",a);

  len=strlen(a);

  for(i=0;i<len;i++){
    a[i] = a[i] - 48;
  }

  start=0;
  end=0;

  if(a[0]==1){
    count1=1;
    count0=0;
  }
  else{
    count0=1;
    count1=0;
    newStart=1;
    temp=1;
  }
  printf("count0=%d count1=%d\n",count0,count1);
  // for(i=0; i<len ; i++){
  //   printf("%d ",a[i]);
  // }
  printf("\n");

  while(end<len){
    if(count0==1 && flag==1){
      newStart = end;
      flag=0;
    }
    // if(temp==1){
    //   count0++;
    //   temp=0;
    // }
    if(count1>max){
      max=count1;
      ansStart = start;
      ansEnd = end;
    }
    printf("start=%d  end=%d  count1=%d  count0=%d  max=%d  newStart=%d  ansStart=%d  ansEnd=%d  \n",start,end,count1,count0,max,newStart,ansStart,ansEnd);
    if(count0>k){
      start = newStart+1;
      end =  start;
      count1 = 0;
      count0 = 0;
      flag = 1;
    }
    if(a[end]==0){
      count0++;
    }

    end++;
    count1++;

    if(count1>max){
      max=count1;
      ansStart = start;
      ansEnd = end;
    }
  }


  printf("start=%d  end=%d  count1=%d  count0=%d  max=%d  newStart=%d\n",start,end,count0,count1,max,newStart);
  printf("\n");


  for(i=ansStart; i<ansEnd ; i++){
    printf("%d",a[i]);
  }
  printf("\n%d\n",max);

  return 0;
}
