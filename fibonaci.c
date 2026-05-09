#include<stdio.h>
int sumfibo(int n);
int fibo(int n);
int main(){int n;
    printf("enter the number:\n");
    scanf("%d",&n);
    
        printf("%d\t",sumfibo(n));
    
   
    
    return 0;
}
int sumfibo(int n){int sum=0;
    for(int i=1;i<=n;i++){
        sum+=fibo(i);
    }
    return sum;
}
int fibo(int n){
    if(n==1) return 0;
    else if (n==2) return 1;
    return fibo(n-1)+fibo(n-2);

}