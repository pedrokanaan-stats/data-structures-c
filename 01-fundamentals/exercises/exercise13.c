#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // Inicializa a semente com o tempo atual
    srand(time(NULL));

    int num = (rand() % 10) + 1;
    int guess;
    int count = 0;

    while (guess != num)
    {
        printf("Take a guess: ");
        scanf("%d", &guess);

        count ++;

        if (guess > num)
        {
            printf("Too high!\n");
        }
        else if (guess < num)
        {
            printf("Too low!\n");
        }
        else
        {
            printf("Congratulations! You got it right in %d attempts!", count);
        }
    }
    
    return 0;
}