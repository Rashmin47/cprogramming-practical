#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[20];
    char address[20];
    float cgpa;
};
int main(){int n;

    printf("the no of students:");
    scanf("%d",&n);
    struct student s[n];
    printf("\nThe details of students is ");
    for(int i=0;i<n;i++){
        printf("\nthe datails of student %d is ",i+1);
        printf("\nenter student id");
        scanf("%d",&s[i].id);
        printf("\nenter student name");
        scanf("%s",s[i].name);
        printf("\nenter student address");
        scanf("%s",s[i].address);
        printf("\nenter student cgpa");
        scanf("%f",&s[i].cgpa);
    
    }
    printf("\nStudent\tid\taddress\tcgpa\n");
    for(int i=0;i<n;i++){
        printf("%s\t%d\t%s\t%f\n",s[i].name,s[i].id,s[i].address,s[i].cgpa);

    }
    for(int i=0;i<n;i++){
      if(  strcmp("ktm",s[i].address)==0 && s[i].cgpa>=3.6&&s[i].cgpa<=4){
        printf("\n%s\t%d\t%s\t%f",s[i].name,s[i].id,s[i].address,s[i].cgpa);
      }
    }

    return 0;
}
