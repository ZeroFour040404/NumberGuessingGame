#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int min = 1;
    int max = 0;
    int tries = 0;
    int guess = 0;
    double score = 0.0;
    char diff = '\0';

    printf("Please choose a difficulty: E (Easy), M (Medium), H (Hard), X (Extreme), A (Asian)\n");
    scanf("%c", &diff);
    switch (diff)
    {
    case 'E':
        max = 10;
        break;
    case 'M':
        max = 50;
        break;
    case 'H':
        max = 100;
        break;
    case 'X':
        max = 500;
        break;
    case 'A':
        max = 1000;
        break;
    default:
        max = 100;
        break;
    }

    int ranNum = rand() % ((max - min) + 1) + min;
    int ran = rand() % ((15 - 12) + 1) + 12;



    printf("*****NUMBER GUESSING GAME*****\n**************1 - %d**********\n", max);

    while(guess != ranNum)
    {
        printf("Guess the number: ");
        scanf("%d", &guess);
        tries ++;
         
        if(guess > ranNum){
            printf("TOO HIGH\n");
        } else if (guess < ranNum){
            printf("TOO LOW\n");
        } else{
            printf("CORRECT\n");
        }

        if(tries > 8){
            printf("You Lost the game");
            return 0;
        }
    }

    score = 10*ran/tries;

    printf("You guessed the correct number: %d\nIt took you %d tries.\nYour score is %f", ranNum, tries, score);

    return 0;
}