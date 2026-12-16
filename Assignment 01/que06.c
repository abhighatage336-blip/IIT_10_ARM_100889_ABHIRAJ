#include<stdio.h>
void swap(int *a, int *b)
{
    *a=*a^*b;
    *b=*b^*a;
    *a=*a^*b;

}

int main()
{
    int a ,b ;
    printf("Enter 2 no. ");
    scanf("%d %d",&a,&b);
    
    printf("%d %d\n",a,b);
    
    swap(&a,&b);
    printf("%d %d",a,b);
    
    return 0;

}