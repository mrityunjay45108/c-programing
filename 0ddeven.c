#include<stdio.h>
int main(){
    int num,i,n;
    printf("enter the any number:\n");
    scanf("%d %if",&num);
    if(num % 2==0){
        printf("%d is even.\n",num);

    }
    else{
        printf("%d is odd. \n",num);
    }
}