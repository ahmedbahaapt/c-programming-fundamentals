#include <stdio.h>

int main() {
    float minutos;
    float custo;

    printf("Quantos minutos demorou a chamada: ");
    scanf("%f", &minutos);

    if (minutos <= 0) {
        printf("Duracao invalida.\n");
        return 1;
    } else if (minutos <= 1.00) {
        custo = 0.30;
    } else if (minutos <= 5.00) {
        custo = minutos * 0.15;
    } else {
        custo = minutos * 0.08;
        if (minutos > 20.00) {
            custo *= 0.90;
        }
    }

    printf("Custo da chamada: %.2f euros\n", custo);
    return 0;
}