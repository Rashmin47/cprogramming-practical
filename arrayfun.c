#include<stdio.h>
#include<conio.h>
#include<string.h>


int main(){
    char str[100];
    int i=0;
    printf("enter a text:");
    gets(str);
    while(str[i]!='\0'){
        str[i]=str[i]-32;
        i++;
    }
    printf("%s",str);
     
    return 0;
}