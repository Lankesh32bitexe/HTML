#include<stdio.h>
int main()

{
  int a,b,c;
  printf("Enter the value of a,b and c:");
  scanf("%d %d %d",&a,&b,&c);
  if(a>b){
    if(a>c){
      printf("a=%d is the largest",a); 
    }
    else{
      printf("c=%d is the largest",c);
    }
  }
  else{
    if(b>c){
      printf("b=%d is the largest",b);
    }
    else{
      printf("c=%d is the largest",c);
    }
  }
  return 0;
}