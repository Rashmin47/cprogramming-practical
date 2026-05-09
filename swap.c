#include<stdio.h>
#include<stdlib.h>
struct stu{
    int roll;
    char name[20];
    int grade;
    char gender;
    int age;
};
int main(){int a,b;
    printf("Enter the values");
    scanf("%d%d",&a,&b);
    printf("\nThe value before swapping are %d and %d",a,b);
    int c=swap(&a,&b);
printf("\nThe value after swapping the values are %d %d",a,b);
return 0;
}
int swap(int *a,int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    return ;
}