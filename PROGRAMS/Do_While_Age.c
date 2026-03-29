# include <stdio.h>
int main(){
    int age,count=0;
    do{
        printf("Enter your age:");
        scanf("%d",&age);
        if(age<0){
            printf("age cannot be negative.\n");
            count++;
    }else if(age==0){
            printf("age cannot be zero.\n");
            count++;
    }else if(age>100){
            printf("age cannot be greater than 100.\n");
            count++;
    }
    }while(age<=0||age>100);
    if(age>0 && age<=100){
        printf("Your age is %d\n",age);
        printf("you entered wrong input %d times",count);
    }
    return 0;
}