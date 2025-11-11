#include <stdio.h>

int main(){
  int n;
  scanf("%d",&n);

  int fishSize[n],eatingSize[n];
  int i,j,temp;

  for(i=0;i<n;i++){
    scanf("%d %d",&fishSize[i],&eatingSize[i]);
  }

  for(i=0;i<n;i++){
    for(j=i;j<n;j++){
      if(eatingSize[i]>eatingSize[j]){

        temp=eatingSize[i];
        eatingSize[i]=eatingSize[j];
        eatingSize[j]=temp;

        temp=fishSize[i];
        fishSize[i]=fishSize[j];
        fishSize[j]=temp;
      }
    }
  }

  

  return 0;
}
