#include <stdio.h>
#include <stdlib.h>


int omenor(int generico[], int tamanho)    {
    int menor;
    int valor_abs;
    menor = abs(generico[0]);
    for (int i = 1; i < tamanho; i++)   {
        valor_abs = abs(generico[i]);
        if (valor_abs < menor) {
            menor = valor_abs;
        }
    }
    return menor;
}

int main()  {
    int vetor[10] = {1, -2, 3, -4, 5, -6, 7, -8, 9, -10};
    int menor_valor = omenor(vetor, 10);
    FILE *ficheiro = fopen("vetor.txt", "w");
    if (ficheiro == NULL)   {
        printf("Ficheiro não encontrado!");
        return 1;
    }
    for (int i = 0; i < 10; i++) {
    if (abs(vetor[i]) == menor_abs) {
        fprintf(ficheiro, "%d #OMenorAbsoluto\n", vetor[i]);
    } else {
        fprintf(ficheiro, "%d\n", vetor[i]);
    }
}

fclose(ficheiro);
return 0;
    }











}