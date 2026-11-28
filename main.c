
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int player, computer;
    int playerScore = 0, computerScore = 0;
    char choice;

    srand(time(0));

    printf("===== ROCK PAPER SCISSORS GAME =====\n");

    do
    {
        printf("\n1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");

        printf("Enter your choice: ");
        scanf("%d", &player);

        if (player < 1 || player > 3)
        {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        computer = rand() % 3 + 1;

        printf("You chose: %d\n", player);
        printf("Computer chose: %d\n", computer);

        if (player == computer)
        {
            printf("Result: Draw!\n");
        }
        else if ((player == 1 && computer == 3) ||
                 (player == 2 && computer == 1) ||
                 (player == 3 && computer == 2))
        {
            printf("Result: You Win!\n");
            playerScore++;
        }
        else
        {
            printf("Result: Computer Wins!\n");
            computerScore++;
        }

        printf("Your Score: %d\n", playerScore);
        printf("Computer Score: %d\n", computerScore);

        printf("\nPlay again? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("\n===== FINAL SCORE =====\n");
    printf("Your Score: %d\n", playerScore);
    printf("Computer Score: %d\n", computerScore);

    printf("\nThank you for playing!\n");

    return 0;
}
