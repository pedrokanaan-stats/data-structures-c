#include <stdio.h>
#include <stdbool.h>

int main() {
    float n1, n2;
    int operation;
    bool continuar = true;  // Variável de controle

    while (continuar) {  // Enquanto continuar for true
        printf("\n=== CALCULADORA ===\n"
            "1 - [+]\n"
            "2 - [-]\n"
            "3 - [x]\n"
            "4 - [/]\n"
            "5 - Exit\n");
        
        printf("Operation: ");
        scanf("%d", &operation);

        // Se for sair, não pede os números
        if (operation == 5) {
            printf("Saindo...\n");
            continuar = false;  // Muda a variável de controle
            continue;  // Volta ao início do loop (vai sair)
        }

        // Só pede os números se NÃO for sair
        printf("First number: ");
        scanf("%f", &n1);

        printf("Second number: ");
        scanf("%f", &n2);

        switch (operation) {
            case 1:
                printf("%.2f + %.2f = %.2f\n", n1, n2, n1 + n2);
                break;
                
            case 2:
                printf("%.2f - %.2f = %.2f\n", n1, n2, n1 - n2);
                break;
                
            case 3:
                printf("%.2f x %.2f = %.2f\n", n1, n2, n1 * n2);
                break;
                
            case 4:
                if (n2 != 0) {
                    printf("%.2f / %.2f = %.2f\n", n1, n2, n1 / n2);
                } else {
                    printf("Erro: Não é possível dividir por zero!\n");
                }
                break;
                
            default:
                printf("Operação inválida! Tente novamente.\n");
                break;
        }
    }

    return 0;
}