#include <stdio.h>
#define linhas 4
#define colunas 2


void ler_matriz(int matriz[linhas][colunas])    {
    
    for (int i = 0; i < linhas; i++)   {
        for (int j = 0; j < colunas; j++)   {
            printf("Insere o %d valor da linha e %d da coluna: ", i+1, j+1);
            scanf("%d", &matriz[i][j]);
        }
    }
}


void trocar_linha(int matriz[linhas][colunas])  {
    int temp;

    for (int j = 0; j < colunas; j++)   {
        temp = matriz[0][j];
        matriz[0][j] = matriz[linhas - 1][j];
        matriz[linhas - 1][j] = temp;
    }
}

// Imprimir a matriz

void imprimir_matriz(int matriz[linhas][colunas])  {
    printf("\n%d x %d\n", linhas, colunas);
    for (int i = 0; i < linhas; i++)   {
        for (int j = 0; j < colunas; j++)   {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main()  {
    int matriz[linhas][colunas];
    
    ler_matriz(matriz);
    printf("\n___A sua matriz é___\n");
    imprimir_matriz(matriz);
    printf("\n__Matriz com linhas invertidos__\n");
    trocar_linha(matriz);
    imprimir_matriz(matriz);

    return 0;
}







