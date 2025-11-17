#include<stdio.h>

void squre(int num)
{
    printf("square of %d is :  %d", num,num*num);
}

int main()
{
    int num;

    printf("enter number");
    scanf("%d",&num);

    squre(num);
    
    return 0;
}