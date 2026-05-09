#include<stdio.h>
int main(){int m,i,j, n;
    printf("\nEnter the no of rows and columns of matrix:");
    scanf("%d%d",&m,&n);
    int a[m][n];
    printf("\nenter the elements of original matrix:");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
        printf("%d\t",a[j][i]);

    
     
}printf("\n");
        }
        
    
 
   


    return 0;
}