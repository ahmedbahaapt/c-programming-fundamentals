#include <stdio.h>
#include <math.h>
int main()  {
    float peso, altura;
    printf("Calcular o índice de massa corporal (IMC)\n");
    printf("Qual é a sua massa? : ");
    scanf("%f", &peso);
    printf("Qual é a sua altura? :");
    scanf("%f", &altura);
    float IMC = 0;
    IMC = peso / pow(altura, 2);

    if  (IMC <= 19) {
        printf("Situação física: Abaixo do peso normal\n");
    }
    else if (IMC > 19 && IMC <= 25) {
        printf("Situação física: Peso normal\n");
    }
    else if (IMC > 25 && IMC <= 30) {
        printf("Situação física: Acima do peso normal\n");
    }
    else if (IMC > 30)  {
        printf("Situação física: obeso do peso normal\n");
    }
    printf("O seu IMC é %f", IMC);
    return 0;
}