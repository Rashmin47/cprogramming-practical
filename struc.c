#include<stdio.h>
#define n 3
#include<string.h>
struct emp{
    char name[20];
    char address[20];
    float salary;
};
int main(){
    struct emp e[n];
    int i,j;
    struct emp temp;
    for(i=0;i<n;i++){
        printf("\nEnter the details of the %d employee",i+1);
        printf("\nEnter the employee name:");
        scanf("%s",e[i].name);
        printf("\nEnter the address:");
        scanf("%s",e[i].address);
        printf("\nEnter the salary:");
        scanf("%f",&e[i].salary);
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(strcmp((e[i].name),e[j].name)>0){
                temp=e[i];
                e[i]=e[j];
                e[j]=temp;
            }
        }
    }
    printf("\nPrinting  the information in ascending order:");
    printf("\nEmp name\tAddress\tSalary");
    for(i=0;i<n;i++){;
        printf("\n%s\t%s\t%f",e[i].name,e[i].address,e[i].salary);
    }
    return 0;
}