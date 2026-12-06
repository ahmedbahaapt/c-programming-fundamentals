#include <stdio.h>

int main()  {
    int numero;
    int valor = 15;

    while(numero != valor) {
        printf("\nAdvinha o numero: ");
        scanf("%d", &numero);

        if (numero < 0) {
            return 0;
        }

        else if (numero < valor)    {
            printf("Menor do que o pretendido!");
        }
        else if (numero > valor)    {
            printf("Maior do que o pretendido!");
        }
        else {
            printf("Igual!");
        }
    
    }
    return 0;
}
