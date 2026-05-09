#include<stdio.h>
int power(int,int);
int main(){
    int a,b;
    printf("enter the base:\n");
    scanf("%d",&a);
    printf("Enter the component:");
    scanf("%d",&b);
    power(a,b);
    printf("\nthe result is %d",power(a,b));

    return 0;
}
int power(int a,int b){
    if(b==0)return 1;
    else return a*power(a,b-1);
}