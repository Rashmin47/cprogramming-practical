#include<stdio.h>
#include<stdlib.h>
struct student{
    char name[20];
    int id;
    char faculty[20];

}s={"SONISH",1,"BIOLOGY"};
int main(){ struct student *p;
    p=&s;
    printf("the name of the student is %s",p->name);

    printf("\nthe name of the student is %s",(*p).name);
    
    
    return 0;

}
