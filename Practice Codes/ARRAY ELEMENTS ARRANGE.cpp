#include<stdio.h>
main()
{
  int k[50];
  int n,i;
  
  printf("\nHow many numbers" );
  scanf("%d",&n);
  
  printf ("\n Enter the numbers \n");
  for(i=0;i<n;i++)
  scanf("%d",&k[i]);
  
  
  printf("\n The array elements are \n");
  for(i=0;i<n;i++)
  printf("  %d  ",k[i]);

}