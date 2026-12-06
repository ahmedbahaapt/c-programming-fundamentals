#include <stdio.h>

int main()  {
    int vetor[20];
    int vetor2[20];
    int vetor3[20];
    int N, N2;
    int i, j;

    do {
        printf("Insere qunatas elementos que inserir (20>=N>1): ");
        scanf("%d", &N);

        if (N <= 1 || N > 20)   {
            printf("20>=N>1");
        }
    } while(N <= 1 || N > 20);


    for (i = 0; i < N; i++)    {
        printf("Insere o %d valor: ", i+1);
        scanf("%d", &vetor[i]);
    }

    do {
        printf("Insere qunatas elementos que inserir vetor 2: ");
        scanf("%d", &N2);

        if (N2 <= 1 || N2 > 20)   {
            printf("20>=N>1");
        }
    } while(N2 <= 1 || N2 > 20);

    for (i = 0; i < N2; i++)    {
        printf("Insere o %d valor de vetor 2: ", i+1);
        scanf("%d", &vetor2[i]);
    }

    printf("\nSOMA DOS ELEMENTOS DE VETOR 1 E VETOR 2\n");

    int menor_tamanho;

    if (N < N2)  {
        menor_tamanho = N
    } else {
        menor_tamanho = N2
    }
    
    for (i = 0; i < menor_tamanho; i++) {
        vetor3[i] = vetor[i] + vetor2[i];
        printf("vetor3[%d] = %d\n", vetor3[i]);
    }

    // Continuar amanha a linha b)
