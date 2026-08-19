#include <stdio.h>

int main(){

    int x;
    int age = 18;

    printf("Enter in a number: ");
    scanf("%d", &x);

    /*if (x > 9){
        printf("%d is greater than 9", x);
    }
    else if (x > 5){
        printf("%d is smaller than 9 and greater than 5", x);
    }
    else{
        printf("%d is smaller than 5", x);
    }*/

    /*switch (x)
    {
        case (10):
            printf("%d = 10", x);
            break;
        
        default:
        printf("%d != 10", x);
            break;
    }*/

    printf("Status: %s\n", (age >= 18) ? "Maior de idade" : "Menor de idade");

    return 0;
}