#include<stdio.h>
int even(int n)
{
    return (n & 1)==0;

}
int main()
{
    int num;
    printf("Enter no. ");
    scanf("%d",&num);
    if(even(num))
    printf("Even");
    else
    printf("Odd");
    return 0;
}