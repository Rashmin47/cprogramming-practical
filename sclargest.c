#include<stdio.h>
void main(){
    int i,j,n;
    printf("enter the total no of elements of array:\n");
    scanf("%d",&n);
    int a[n];
    printf("enter the elements of array:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int max=a[0];
    int smax=a[0];
    for(i=1;i<n;i++){
        if(max<a[i]){
            smax=max;
            max=a[i];
        }
        else if(smax<a[i]&& max!=a[i]){
            smax=a[i];
        }
    }
    printf("it is %d",smax);

}