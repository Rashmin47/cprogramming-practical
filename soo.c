#include<stdio.h>
#include<string.h>
int main() 
{int b, a[8]={1,2,3,4,5,6,7,8};
 int i,j,k;
 int x=12;
 int count=0;
for(i=0;i<=7;i++){
  for ( j =1;j<=7; j++){for(k=2;k<=7;k++){
  if(a[i]+a[j]+a[k]==x){
    count++;
  }
  }
  
  
    
    }
  }
  printf("the number of triplets is %d",count);
    /* code */
  
  


  
    return 0; 
}