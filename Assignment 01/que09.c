
#include<stdio.h>
int main()
{
    int a,b,ch,res,c,d,n;
    n=1;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    while(n!=0){
    printf("1.Bitwise AND\n 2.Bitwise OR\n 3.Bitwise XOR\n 4.Bitwise NOT\n 5.Left Shift\n 6.Right Shift\n");
    printf("enter the choice:");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        {
           res=a&b;
           printf("result:%d\n",res);
           break;
        }
        case 2:
        {
           res=a|b;
           printf("result:%d\n",res);
           break;
        }
        case 3:
        {
           res=a^b;
           printf("result:%d",res);
           break;
        }
        case 4:
        {
           res=~a;
           printf("result:%d\n",res);
           break;
        }
        case 5:
        {
            printf("enter no of bit to shift:");
            scanf("%d",c);
           res=a<<c;
           printf("result:%d\n",res);
           break;
        }
         case 6:
        {
            printf("enter no of bit to shift:");
            scanf("%d",d);
           res=a>>d;
           printf("result:%d\n",res);
           break;
        }
        case 7:
        printf("default choice");
    }
    }
}