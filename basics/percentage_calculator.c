#include <stdio.h>

int main() {
    int identidade;
    int nascimento;
    char sexo;
    float alcool;
    int soma = 0;
    int ano = 2025; // ano atual
    int idade = 0;
    int menos_30 = 0;
    int mulheres = 0;
    int total = 0;
    int homens_alcool = 0;

    do {
        printf("Numero de bilhete de identidade (0 para terminar): ");
        scanf("%d", &identidade);
        if (identidade == 0) break;  // sai do ciclo se for 0

        printf("Ano de nascimento: ");
        scanf("%d", &nascimento);

        printf("Sexo (M/F): ");
        scanf(" %c", &sexo);  // espaço antes do %c para ler corretamente

        printf("Quantidade de alcool no sangue: ");
        scanf("%f", &alcool);  // tipo correto é float

        total = total + 1;

        idade = ano - nascimento;

        if (idade < 30) {
            menos_30 = menos_30 + 1;
        }

        if (sexo == 'F' || sexo == 'f') {
            mulheres = mulheres + 1;
        }

        if ((sexo == 'M' || sexo == 'm') && alcool > 0.5) {
            homens_alcool = homens_alcool + 1;
        }

    } while (1);  // repete até identidade for 0

    printf("\n-DADOS-\n");
    if (total > 0) {
        printf("\nPercentagem dos condutores com menos de 30 anos: %.2f%%", (menos_30 * 100.0) / total);
        printf("\nPercentagem de mulheres: %.2f%%", (mulheres * 100.0) / total);
        printf("\nPercentagem de condutores masculinos com álcool > 0.5g: %.2f%%", (homens_alcool * 100.0) / total);
    } else {
        printf("\nNenhum dado foi inserido.");
    }

    return 0;
}
