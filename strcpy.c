#include<stdio.h>
#include<string.h>
int main(){
    int i;
    char c[50],y[50];
    printf("enter the array\n");
    gets(c);
    for(i=0;c[i]!='\0';i++){
        y[i]=c[i];
    }
printf("%s",y);
    return 0;
}