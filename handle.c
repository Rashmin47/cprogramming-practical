#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int main(){ char c[50];
    FILE *p,*pt;
    p=fopen("employee.dat","wb");
    struct emp{
        char name[40];
        int age;
        float salary;
    };
    struct emp e;
if(p==NULL){
    printf("cannot open file.");
    exit(1);
}
printf("enter the name,age,salary of he employee");
scanf("%s\t%d\t%f\t",e.name,e.age,e.salary);
fwrite(&e,sizeof(e),1,p);
    
    
    fclose(p);
    fclose(pt);
    return 0;
}