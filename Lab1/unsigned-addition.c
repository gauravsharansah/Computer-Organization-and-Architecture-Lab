//C Program to perform unsigned addition of two binary numbers.
#include<stdio.h>
int main()
{
    int bin1,bin2,a[10],b[10],sum[10],num1,num2,n=0,i,carry=0,bitsum,value=0;
    printf("Enter first binary number:- ");
    scanf("%d",&bin1);
    printf("Enter second binary number:- ");
    scanf("%d",&bin2);
    num1=bin1;
    num2=bin2;
    while(num1!=0 || num2!=0)
    {
        a[n]=num1%10;
        b[n]=num2%10;
        num1=num1/10;
        num2=num2/10;
        n++;
    }
    for(i=0;i<n;i++)
    {
        bitsum=a[i]+b[i]+carry;
        sum[i]=bitsum%2;
        carry=bitsum/2;
    }
    value=carry;
    for(i=n-1;i>=0;i--)
    {
        value=value*2+sum[i];
    }
    printf("%d + %d = ",bin1,bin2);
    if(carry==1)
    {
        printf("1");
    }
    for(i=n-1;i>=0;i--)
    {
        printf("%d",sum[i]);
    }
    printf(" (binary)\nDecimal result = %d",value);
}
