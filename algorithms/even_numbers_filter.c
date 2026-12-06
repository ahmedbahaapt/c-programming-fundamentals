#include <stdio.h>
int ler_inteiro_par(int *valor) {
    while(1)    {
        printf("Insere um numero par (0 para terminar): ");
        scanf("%d", valor);

        //Verificar se o valor inserido é zero
        if  (*valor == 0)   {
            return 1;
        }
        //Verificar se o numero é par
        if  (*valor % 2 == 0)   {
            return 0;
        } else {
            printf("Numero invalido!");
        }
    }
}

int main()  {
    int valor, soma = 0;

    while(1)    {
        int resultado = ler_inteiro_par(&valor);

        if  (resultado == 1) {
            break;
        }
        soma += valor;
    }

    printf("Soma dos valores inseridos: %d\n", soma);
    return 0;
}
