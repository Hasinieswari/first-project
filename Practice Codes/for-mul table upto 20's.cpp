#include<stdio.h>
main()
{
int n,i,t;
printf("\nEnter a number :");
scanf("%d",&n);

for (i=1;i<=20;i++)
{
	
	t=n*i;
	printf("\n %d x %d = %d",n,i,t);
	
}

}