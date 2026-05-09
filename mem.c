#include<stdio.h>
#include<stdlib.h>
int main(){int i,n;
    printf("\nEnter the number of integers:");
    scanf("%d",&n);
    int *p=(int *)malloc(n*sizeof(int));
    if(p==NULL){
        printf("memory execution failed.");
        exit(1);
    }
    for(i=0;i<n;i++){
        printf("\nenter the integers:");
        scanf("%d",p+i);
    }
    for(i=0;i<n;i++){
        printf("%d\t",*(p+i));
    }
    return 0;
}