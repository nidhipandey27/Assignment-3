#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret_number;
    int guess;
    int attempts = 0;
    const int MAX = 100;
    const int MIN = 1;
    int playAgain = 1;


    while (playAgain)
    {
    srand(time(0));

    secret_number = (rand() % MAX) + MIN;

    printf("================================\n");
    printf("   GUESS THE NUMBER (1-100)     \n");
    printf("================================\n\n");

    // 2. The Game Loop
    while (guess != secret_number){
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secret_number) {
            printf("Too high! Try again.\n");
        } 
        else if (guess < secret_number) {
            printf("Too low! Try again.\n");
        } 
        else {
            printf("\nCONGRATULATIONS!\n");
            printf("You guessed the number %d in %d attempts.\n", secret_number, attempts);
        }

    }
    
    printf("\nWanna play again?\nPress 1\n");
    playAgain == 0;
    
    int retry;
    scanf("%d", &retry);
    printf("\n");

    if (retry == 1)
    {
        playAgain = 1;
    } else{
        playAgain = 0;
    }
    system("cls");
}
    return 0;

}