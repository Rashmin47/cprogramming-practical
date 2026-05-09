#include<stdio.h>
struct emp{
    char name[20];
    char address[30];
    int age;
    float salary;
};
int main(){
    int n;
    float avg_salary=0;
    
    printf("enter the total number of employee:\n");
    scanf("%d",&n);
    struct emp e[n];
    for (size_t i = 0; i <n; i++)
    {printf("enter the data of employee %d\n",i+1);
        printf("Enter the name\n");
        scanf("%s",&e[i].name);
        printf("Enter the address\n");
        scanf("%s",&e[i].address);
        printf("Enter the age\n");
        scanf("%d",&e[i].age);
        printf("Enter the salary\n");
        scanf("%f",&e[i].salary);
        /* code */
    }
    printf("\n");
    printf("Name\tAddress\tAge\tSalary");
    printf("\n");
    for (size_t i = 0; i < n; i++)
    {
        /* code */printf("%s\t%s\t%d\t%f\n",e[i].name,e[i].address,e[i].age,e[i].salary);
    }
    for(int i=0;i<n;i++){
        avg_salary+=e[i].salary/n;

    }
    printf("the avarage salary of the employee is %f",avg_salary);
    
    
   
    return 0;
}