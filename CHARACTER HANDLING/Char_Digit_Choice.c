# include<stdio.h>
#include<ctype.h>
int main(){
    char ch, choice;
    do {
        printf("Enter a character: ");
        scanf("\n%c", &ch);
        if (isanum(ch)) {
            if (isdigit(ch)) {
                printf("the character is a digit\n");
            } else if (isalpha(ch)) {
                if (islower(ch)) {
                    printf("the character entered is an alphabet(lowercase)\n");
                } else if (isupper(ch)) {
                    printf("the character entered is an alphabet(uppercase)\n");
                }
            }
        } else {
            printf("the character entered is a special character\n");
        }
        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &choice);
    } while (choice == 'y' || choice == 'Y');
    return 0;
}