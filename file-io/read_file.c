#include <stdio.h>
int main()  {
    FILE *ficheiro = fopen("numeros.txt", "r");
    if (ficheiro = NULL)    {
        printf("Ficheiro não encontrado!");
        return 1;
    }
    for (int i = 0; i < 10; i++)    {
        fscanf(ficheiro,"%d", tabela[i]);
    }
    fclose(ficheiro);

    printf("Vetor Carregado");
    for (int i = 0; i < 10; i++)    {
        printf("%d ", tabela[i]);
    }
    printf(" \n");
    return 0;
} 
