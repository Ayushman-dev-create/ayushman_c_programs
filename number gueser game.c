#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int num;
    int no_of_guesses=0;
    int gussed;

    // Seed the random number generator
    srand(time(0));

    // Generate random number (0 to 99)
    num = rand() % 100;

    //printf("Rand(om Number: %d", num);
    do{
    printf("guess the number");
    scanf("%d",&gussed);
   
    if(gussed>num){
        printf("lower \n");
    }
    else if(gussed<num){
        printf("higher \n");

    }
    else{
        printf(" Hurrey ! right guess \n");
    }
     no_of_guesses++;

    }while (gussed!=num);
    printf("you gueesed in %d attempts",no_of_guesses);
 
    

    return 0;
}