# include <stdio.h>
# include <ctype.h>
#include<limits.h>
int main (){
    char choice;
        do
    {
       printf("do you wish to comtinue (y/n)? ");
       scanf("\n%c",&choice);

    }
    
    while(choice=='y'||choice=='Y');
    printf("\n existing programme......");
    return 0;
}