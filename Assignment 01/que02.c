#include<stdio.h>
int cnt(int num)
{
    int count=0,mask=0x80;
    while(mask)
    {
        if(num & mask)
        
        count=count+1;
        mask=mask>>1;
    }
    return count;
}

int main()
{
    int n1,bits;
    printf("Enter number ");
    scanf("%d",&n1);
    bits=cnt(n1);
    printf("%d",bits);
    return 0;
}