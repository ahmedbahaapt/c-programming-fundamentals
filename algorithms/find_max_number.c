#include <stdio.h>

int main() {
    int vetor[20];
    int N;
    int maior, menor;
    int i;
    
    // Validação de N
    do {
        printf("Digite o valor de N (1 < N <= 20): ");
        scanf("%d", &N);

        if (N <= 1 || N > 20) {
            printf("Valor invalido! Digite um numero maior que 1 e menor ou igual a 20.\n");
        }
    } while(N <= 1 || N > 20);

    // Leitura dos valores
    printf("Digite os %d valores (um por vez):\n", N);
    for (i = 0; i < N; i++) {
        printf("Valor %d: ", i+1);
        scanf("%d", &vetor[i]); // Corrigido: adicionado &
    }

    // Encontrar maior e menor
    maior = menor = vetor[0];

    for (i = 1; i < N; i++) { // Começa de 1 porque o 0 já foi considerado
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
        if (vetor[i] < menor) {
            menor = vetor[i];
        }
    }

    printf("\nO maior numero e: %d\n", maior);
    printf("O menor numero e: %d\n", menor);

    return 0;
}