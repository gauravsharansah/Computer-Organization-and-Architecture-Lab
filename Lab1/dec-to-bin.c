//C Program to convert decimal number to binary number.
#include<stdio.h>
int main()
{
    int dec,bi[10],bin[10],num,i=0,j,r;
    printf("Enter a decimal number:- ");
    scanf("%d",&dec);
    num=dec;
    while(num!=0)
    {
        bi[i++]=num%2;
        num=num/2;
    }
    i--;
    printf("The binary equivalent of %d is:- ",dec);
    r=i;
    for(j=0;j<=r;j++)
    {
        bin[j]=bi[i--];
        printf("%d ",bin[j]);
    }
}
