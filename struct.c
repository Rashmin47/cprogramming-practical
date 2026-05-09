#include<stdio.h>
struct student{
    char name[20];
    int roll;
    float marks[5];
    char faculty[20];
};
void main(){
    int n,i,j;
    printf("enter the total no if students:");
    scanf("%d",&n);
    struct student s[n];
    for(i=0;i<n;i++){
        printf("enter the details of %d student\n",i+1);
        printf("enter the name\n");
        scanf("%s",&s[i].name);
        printf("enter the roll no\n");
        scanf("%d",&s[i].roll);
        printf("enter the marks obtained in five subjects:\n");
        for(j=0;j<5;j++){
            
            scanf("%f",&s[i].marks[j]);

        }
       
        printf("enter the faculty\n");
        scanf("%s",&s[i].faculty);

    }
    printf("......................The details of students are............\n");
    for(i=0;i<n;i++){
        printf("the details of %d student is \n",i+1);
        printf("Name:%s\n",s[i].name);
        printf("Roll-no.%d\n",s[i].roll);
        for(j=0;j<5;j++){
            printf("Marks:%f\n",s[i].marks[j]);
        }
        printf("Faculty:%s\n",s[i].faculty);
    }printf("\n");


}