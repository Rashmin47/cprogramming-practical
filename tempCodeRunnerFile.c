#include<stdio.h>
int main(){int a,b,i,j;
    printf("enter the no of rows and column of matrix:\n");
    scanf("%d%d",&a,&b);
    int c[a][b];
    for(i=0;i<a;i++){
        for(j=0;j<b;j++){
scanf("%d",&c[i][j]);
        }
    }
    for(i=0;i<b;i++){
        for(j=0;j<a;j++){
            c[i][j]=c[j][i];
        printf("%d\t",c[i][j]);}
    printf("\n");
    }

    return 0;
}