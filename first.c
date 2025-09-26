#include<stdio.h>
int main (){
    int i,j,k,n,z;
    n=5;
    z = 4;
    for(i=0;i<=n;i++)
    {
        for(j=n-1;j>=i;j--)
        {
            printf(" ");
        }
        for(k=1;k<=z;k++)
        {
            printf("*");
        }
        z+=2;
        printf("\n");
    }
}