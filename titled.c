#include<stdio.h>
int main(){FILE *p1,*p2;
    int i;
    char ch[50];
    p1=fopen("ramro xa ","r");
    p2=fop fscanf(p1,"%s",ch);
 while(!feof(p1))
fprintf(p2,"%s",ch);
    fclose(p1);
    fclose(p2);
    return 0;
}
