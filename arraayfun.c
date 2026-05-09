#include<stdio.h>
int sum( int a[],int);
int main(){
    int n,i;
    printf("\nEnter the no of elements of array:");
    scanf("%d",&n);
    int a[n];
    printf("\nEnter the elements of the array");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);

    }
    int s=sum(a,n);
    printf("\nThe sum of the given array is %d",s);

    return 0;
}
 
int sum (int a[],int n){ int  i,su=0;
    for(i=0;i<n;i++){
 su+=a[i];
    }
    return su;

}