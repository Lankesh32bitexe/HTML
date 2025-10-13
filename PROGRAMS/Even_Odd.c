#include<stdio.h>
int main()
{
  int inumber;
  printf("enter the number");
  scanf("%d",&inumber);
  printf("%d is %s\n",inumber,(inumber%2==0)?"even":"odd");
  if( inumber%2==0)
  {
    printf("the number is even\n",inumber);
  }
  else
  {
    printf("the number is odd\n",inumber);
  }
  return 0;   
}   