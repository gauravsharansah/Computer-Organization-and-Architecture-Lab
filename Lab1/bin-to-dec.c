//C Program to convert binary number to decimal number.
#include<stdio.h>
#include<math.h>
int main()
{
    int bin,dec=0,num,base=0,r;
    printf("Enter a binary number:- ");
    scanf("%d",&bin);
    num=bin;
    while(num!=0)
    {
        r=num%10;
        dec=dec+(r*pow(2,base));
        num=num/10;
        base++;
    }
    printf("The decimal equivalent of %d is %d",bin, dec);
}
