#include<stdio.h>
main()
{

int n,i,f;
printf("\nEnter a number :");
scanf("%d",&n);
i=1;
f=1;
while(i<=n)
{
f=f*i;
i++;
}
printf("\nFactorial=%d",f);

}