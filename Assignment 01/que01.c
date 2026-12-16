#include<stdio.h>

int main()
{
    int num,mask=0x80;
    printf("Enter number ");
    scanf("%d",&num);
    while(mask)
    {
        if(num & mask)
            printf("1");
        else
            printf("0");
        mask=mask>>1;
    }
    return 0;
}