#include <stdio.h>

int main(){
    float n1, n2, mean;

    printf("Enter your grades:\n");

    printf("Grade 1: ");
    scanf("%f", &n1);

    printf("Grade 2: ");
    scanf("%f", &n2);

    mean = (n1 + n2) / 2;

    printf("Your final mean is %f\n", mean);

    if (mean >= 7)
    {
        printf("Approved");
    } 
    else if (mean >= 5)
    {
        printf("Recovery");
    }
    else
    {
        printf("Failed");
    }

    return 0;
}