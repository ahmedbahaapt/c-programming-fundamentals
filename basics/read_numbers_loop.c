// Codifique um programa que leia números até que a sua soma seja igual ou superior a 1000,
// No final mostre o maior de todos os valores lidos.

#include <stdio.h>

int main() {
    int num, soma = 0, maior = 0;

    printf("Digite números (a soma deve atingir ou ultrapassar 1000):\n");

    while (soma < 1000) {
        printf("Digite um número: ");
        scanf("%d", &num);

        soma += num;
        if (num > maior) {
            maior = num;
        }
    }

    printf("A soma atingiu ou ultrapassou 1000.\n");
    printf("O maior número digitado foi: %d\n", maior);

    return 0;
}
