//C Program to perform unsigned subtraction of two binary numbers using 2's complement.
#include<stdio.h>
int main()
{
    int bin1,bin2,a[10],b[10],com[10],diff[10],num1,num2,n=0,i,f=0,carry=0,bitsum,value=0;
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
    //2's complement of second number (a[0] and b[0] are the least significant bits)
    for(i=0;i<n;i++)
    {
        if(f==1)
        {
            com[i]=1-b[i];
        }
        else
        {
            if(b[i]==1)
            {
                f=1;
            }
            com[i]=b[i];
        }
    }
    //add first number and 2's complement of second number
    for(i=0;i<n;i++)
    {
        bitsum=a[i]+com[i]+carry;
        diff[i]=bitsum%2;
        carry=bitsum/2;
    }
    if(carry==0)
    {
        //result is negative, so take 2's complement again to get its magnitude
        f=0;
        for(i=0;i<n;i++)
        {
            if(f==1)
            {
                com[i]=1-diff[i];
            }
            else
            {
                if(diff[i]==1)
                {
                    f=1;
                }
                com[i]=diff[i];
            }
        }
        for(i=0;i<n;i++)
        {
            diff[i]=com[i];
        }
    }
    for(i=n-1;i>=0;i--)
    {
        value=value*2+diff[i];
    }
    if(carry==0)
    {
        value=-value;
    }
    printf("%d - %d = ",bin1,bin2);
    if(carry==0)
    {
        printf("-");
    }
    for(i=n-1;i>=0;i--)
    {
        printf("%d",diff[i]);
    }
    printf(" (binary)\nDecimal result = %d",value);
}
