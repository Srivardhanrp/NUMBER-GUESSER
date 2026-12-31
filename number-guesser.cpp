#include <stdio.h>
#include <stdlib.h>   
#include <time.h>     

int main()
{
    int choice = 0;
    int max;             
    int number;           
    int guess;            
    int diff;             
    int oldDiff = -1;     
    int tries = 0;

    printf("===== NUMBER GUESSING GAME =====\n");
    printf("1. Easy   (0 to 99)\n");
    printf("2. Medium (0 to 999)\n");
    printf("3. Hard   (0 to 9999)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        max = 99;
    }
    else if (choice == 2)
    {
        max = 999;
    }
    else if (choice == 3)
    {
        max = 9999;
    }
    else
    {
        printf("Wrong choice! Run the program again.\n");
        return 0;
    }

    srand(time(0));                  
    number = rand() % (max + 1);     

    printf("\nI have picked a number between 0 and %d. Guess it!\n", max);

    do
    {
        printf("\nEnter your guess: ");

        if (scanf("%d", &guess) != 1)   
        {
            printf("That is not a number. Game over!\n");
            return 0;
        }

        if (guess < 0 || guess > max)
        {
            printf("Please enter a number between 0 and %d\n", max);
            continue;
        }

        tries++;

        if (guess == number)
        {
            printf("\nCorrect!! You got it in %d tries.\n", tries);
        }
        else
        {
            if (number > guess)
            {
                printf("The number is GREATER than %d\n", guess);
            }
            else
            {
                printf("The number is SMALLER than %d\n", guess);
            }

            diff = abs(number - guess);

            if (oldDiff != -1)    
            {
                if (diff < oldDiff)
                {
                    printf("You are getting WARMER!\n");
                }
                else if (diff > oldDiff)
                {
                    printf("You are getting COOLER!\n");
                }
                else
                {
                    printf("Same distance as last time.\n");
                }
            }

            oldDiff = diff;    
        }

    } while (guess != number);

    return 0;
}
