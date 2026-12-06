#include <stdio.h>
int ler_inteiro_par(int *valor) {
    int num;
    do {
        printf("Insere um numero par (0 para terminar): ");
        scanf("%d", &num);
        if (num == 0)   {
            return 1;
        }
        if (num % 2 != 0)   {
            printf("Numero inválido, tenta novamente!\n");
        } 
        
    } while(num % 2 != 0);
    
    *valor = num;
    return 0;
}
int main()  {
    int valor;
    int soma = 0;
    
    while(ler_inteiro_par(&valor) == 0) {
        soma += valor;
    }
    printf("Soma dos valores inseridos: %d\n", soma);
    return 0;

    
}