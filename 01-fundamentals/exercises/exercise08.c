#include <stdio.h>

int main()
{
    int s1,s2,s3;

    printf("Enter the triangle sides:\n");

    printf("Side 1: ");
    scanf("%d", &s1);

    printf("Side 2: ");
    scanf("%d", &s2);

    printf("Side 3: ");
    scanf("%d", &s3);

    if ((s1 + s2 > s3) && (s1 + s3 > s2) && (s2 + s3 > s1))
    {
        if (s1 == s2 && s2 == s3)
        {
            printf("Equilateral triangle");
        }
        else if ((s1 == s2 && s2 != s3) | (s1 == s3 && s3 != s2) | (s2 == s3 && s3 != s1))
        {
            printf("Isosceles triangle");
        }
        else
        {
            printf("Scalene triangle");

        }
    }
    else
    {
        printf("This triangle doesn't exist");
    }

    return 0;
}