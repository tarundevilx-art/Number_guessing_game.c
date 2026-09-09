# include <stdio.h>
# include <stdlib.h>
# include <time.h>

int main(){

    int random , guess ;
    int no_of_guess = 0 ;
    srand(time(NULL)); // Starting value

printf("You are most invited in my number guessing game <3\n");
random = rand()%10 + 1 ; // Generating between 0 to 10


do{

    printf("\nplease enter your guess( between 0 to 10 ) : ");
    scanf("%d",&guess);
    no_of_guess++ ;

    if(guess>random){
        printf("guess a smaller number \n");

    }else if(guess<random){
        printf("guess a larger number \n");

    }else{
        printf("congrats !! you successfully guess the correct number in %d attempts <3\n",no_of_guess);
    }


}while(random != guess);

printf("Thanks for playing <3 \n");
printf("Displayed by Tarun chaurasiya\n");

}