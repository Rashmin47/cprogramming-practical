#include<stdio.h>
int main(){int a,b,i,j;
    printf("enter the no of rows and column of matrix:\n");
    scanf("%d%d",&a,&b);
    int c[a][b];
    int d[b][a];
    for(i=0;i<a;i++){
        for(j=0;j<b;j++){
scanf("%d",&c[i][j]);
        }
    }
    for(i=0;i<b;i++){
        for(j=0;j<a;j++){
            d[i][j]=c[j][i];
}
    }
    for(i=0;i<b;i++){
        for(j=0;j<a;j++){
            printf("%d\t",d[i][j]);
        } printf("\n");}

    return 0;
}