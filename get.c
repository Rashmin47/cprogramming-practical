#include<stdio.h>
#include<conio.h>
int  main(){
int n;
int temp;
printf("Enter the number:\n");
scanf("%d",&n);
temp=n;
int r,sum=0;
while(n!=0){
r=n%10;
sum+=r*r*r;
n=n/10;
}
if(temp==sum){
    printf("it is armstrong number.");
}
    
    return 0;}