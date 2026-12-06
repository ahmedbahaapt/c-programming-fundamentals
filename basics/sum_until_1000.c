#include <stdio.h>

int main()  {
    int numero;
    int soma = 0;

    do  {
        printf("Insere um numero inteiro para somar: ");
        scanf("%d", &numero);

        soma += numero;


    }   while(soma < 1000);

    printf("A soma dos valores é %d", soma);
    return 0;
}