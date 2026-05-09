#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){char c[100];
    FILE *p,*ptr;
    p=fopen("rashmin.txt","r");
    ptr=fopen("rashmin2.txt","w");

    if(p==NULL||ptr==NULL){
        printf("cannot open file"); 
        exit(1);
         
    }
    while((fscanf(p," %s",c))!=EOF){
        if((strcmp(c,"three")!=0)&&(strcmp(c,"bad")!=0)&&(strcmp(c,"time")!=0)){
            fprintf(ptr, "%s",c);
        }
       
    }
    fclose(p);
    fclose(ptr);
    return 0;
}