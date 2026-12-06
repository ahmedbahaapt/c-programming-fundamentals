#include <stdio.h>

typedef struct {
    char nome[61];
    char curso[21];
    char estatuto;
    int disc_aprovadas;
    int notas_aprovadas[30];
} dados;

float aluno_media(dados aluno) {
    int soma = 0;
    for (int i = 0; i < aluno.disc_aprovadas; i++)  {
            soma += a.notas_aprovadas[i];
    }
    return (float)soma / a.disc_aprovadas;
}

void criar_file(int vetor[], int n)   {
    FILE *ficheiro = fopen("registos.txt", "w");
    if (ficheiro == NULL)   {
        printf("Não é possivel abrir o ficheiro!");
    }
    for (int i = 0; i < n; i++) {
        fprintf(ficheiro,"%s %s %c", vetor[i].nome, vetor[i].curso, vetor[i].estatuto);
        for (int j = 0; j < v[i].disc_aprovadas)    {
            fprintf(ficheiro"%d ", v[i].notas_aprovadas[j]);

        }
        fprintf(ficheiro"\n ");
    }
    fclose(ficheiro);
}

int main()  {
    dados alunos[3] = {
        {"Ana Silva", "Engenharia", 'o', 4, {15, 18, 17, 19}},
        {"Carlos Dias", "Informatica", 't', 3, {10, 12, 13}},
        {"Marta Costa", "Gestao", 'a', 2, {16, 14}}
    };

    for (int i = 0; i < 3; i++) {
        printf("A média de %s é %.2f", alunos[i].nome, aluno_media(alunos[i]));
    }
    criar_file(alunos, 3);
    return 0;
}
