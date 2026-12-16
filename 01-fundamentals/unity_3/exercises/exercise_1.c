#include <stdio.h>
#include <string.h>

int greatestSequence(int c[], int length)
{
    int great = 0;
    
    for (int l = 0; l < length; l++)
    {
        if (c[l] > great)
        {
            great = c[l];
        }
    }
    
    return great;
}

int main()
{
    char sequence[] = "11111010000011100111";
    int length = strlen(sequence);
    int i = 0;
    int j = 0;
    int k;
    int count[length];

    while (i < length)
    {
        k = 0;

        while (i < length && sequence[i] == '0')
        {
            k++;
            i++;
        }
        
        count[j] = k;
        j++;

        while (i < length && sequence[i] == '1')
        {
            i++;
        }
    }

    printf("The greatest 0 sequence is %d", greatestSequence(count, j));

    return 0;
}
