#include<stdio.h>
int main()
{
    unsigned char c;
    printf("enter the char:");
    scanf("%c",&c);
    printf("case converted:%c",c^32);
}