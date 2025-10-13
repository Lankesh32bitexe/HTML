#include <stdio.h>
int main (){
    int i,num,count=0;
    printf("Enter a Number");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
{
    if(num%i==0)
    {
        count++;

    }
}
if(count==2)
{
    printf("the number is prime");

}
else{
    printf("the number is not prime");
}
        return 0;
}