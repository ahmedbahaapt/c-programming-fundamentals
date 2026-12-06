#include <stdio.h>

typedef struct  {
    char nome[50];
    int identificacao;
    float altura;
} dados;


int maior_altura(dados b[]) {
    int indice_maior = 0;
    
    for (int i = 0; i < 3; i++)  {
        if (b[i].altura > b[indice_maior].altura)   {
            indice_maior = i;
        }

    }
    return indice_maior;
}

int main()  {
    dados a[3];
    for (int i = 0; i < 3; i++) {
        printf("Insere o nome: ");
        scanf("%s", &a[i].nome);
        printf("Insere a nº identificação: ");
        scanf("%d", &a[i].identificacao);
        printf("Insere a altura em metros: ");
        scanf("%f", &a[i].altura);
    }
