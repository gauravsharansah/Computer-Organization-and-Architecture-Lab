//C Program to calculate 2's complement of a binary number.
#include<stdio.h>
int main()
{
    int bin,com[10],co[10],num,f=0,r,i=0,j;
    printf("Enter a binary number:- ");
    scanf("%d",&bin);
    num=bin;
    while(num!=0)
    {
        r=num%10;
        if(f==1)
        {
            co[i++]=1-r;
        }
        else
        {
            if(r==1)
            {
                f=1;
            }
            co[i++]=r;
        }
        num=num/10;
    }
    i--;
    printf("The 2's complement of %d is:- ",bin);
    r=i;
    for(j=0;j<=r;j++)
    {
        com[j]=co[i--];
        printf("%d ",com[j]);
    }
}
