#include<stdio.h>
#include<string.h>
int main(){
    char c[]="Happy new  year !!";
    char y[40];
    strcpy(y,c);
    printf("%s",y);
    return 0;
}