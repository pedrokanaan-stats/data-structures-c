#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    int computer_choice = (rand() % 3) + 1; //Choses between 1 and 3
    int player_choice;

    printf("Rock, paper or scissors? [1,2,3]");
    scanf("%d", &player_choice);

    if (player_choice == 1)
    {
        if (computer_choice == 1)
        {
            printf("Player: rock\n");
            printf("Computer: rock\n");
            printf("Result: Draw!");
        }
        else if (computer_choice == 2)
        {
            printf("Player: rock\n");
            printf("Computer: paper\n");
            printf("Result: Computer wins!");
        }
        else
        {
            printf("Player: rock\n");
            printf("Computer: scissors\n");
            printf("Result: Player wins!");
        }
    }
    else if (player_choice == 2)
    {
        if (computer_choice == 1)
        {
            printf("Player: paper\n");
            printf("Computer: rock\n");
            printf("Result: Player wins!");
        }
        else if (computer_choice == 2)
        {
            printf("Player: paper\n");
            printf("Computer: paper\n");
            printf("Result: Draw!");
        }
        else
        {
            printf("Player: paper\n");
            printf("Computer: scissors\n");
            printf("Result: Computer wins!");
        }
    }
    else
    {
        if (computer_choice == 1)
        {
            printf("Player: scissors\n");
            printf("Computer: rock\n");
            printf("Result: Computer wins!");
        }
        else if (computer_choice == 2)
        {
            printf("Player: scissors\n");
            printf("Computer: paper\n");
            printf("Result: Player wins!");
        }
        else
        {
            printf("Player: scissors\n");
            printf("Computer: scissors\n");
            printf("Result: Draw!");
        }
    }
    return 0;
}