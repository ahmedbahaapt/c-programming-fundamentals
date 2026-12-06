#include <stdio.h>

int main() {
    int idade;

    printf("Digite a sua idade: ");
    scanf("%d", &idade);

    while (idade < 0 || idade > 130) {
        printf("Idade inválida. Por favor, insira um valor entre 0 e 130: ");
        scanf("%d", &idade);
    }

    printf("A idade é %d.\n", idade);
    return 0;
}
