#include <stdio.h>
int main (){

    int Age;
    char choice= 'Y';

    printf("|<><><><><><><><><><><>$<><><><><>$<><><><><><><><><><><><><><><>|\n");
    printf("                       AGE CATEGORY                             \n");
    printf("|<><><><><><><><><><><>$<><><><><>$<><><><><><><><><><><><><><><>|\n");

    while(choice == 'y' || choice == 'Y'){
    //Ask user for  Age input

    printf("\nEnter your Age:  ");
    scanf(" %d", &Age);

    //Function  group  entered by the user
    if(Age <= 12){
        printf("%d: You are a Child.", Age);
    } else if(Age <= 19){
        printf("You are Teenager.");
    } else{
        printf("You are an Adult.");
    }
    printf("\nDo you want to continue (Y/n): ");
    scanf(" %c", &choice);

    }


    printf("\n\nThe Program has ended, Thankyou...");

return 0;

}
