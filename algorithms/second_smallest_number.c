#include <stdio.h>
    
float segundo_menor(float fn1, float fn2, float fn3, float fn4) {
    float temp;

    //bubble sort sem for (simplificado)

if (fn1 > fn2)   { temp = fn1; fn1 = fn2; fn2 = temp; }
if (fn1 > fn3)   { temp = fn1; fn1 = fn3; fn3 = temp; }
if (fn1 > fn4)   { temp = fn1; fn1 = fn4; fn4 = temp; }
if (fn2 > fn3)   { temp = fn2; fn2 = fn3; fn3 = temp; }
if (fn2 > fn4)   { temp = fn2; fn2 = fn4; fn4 = temp; }
if (fn3 > fn4)   { temp = fn3; fn3 = fn4; fn4 = temp; }

return fn2;
}
int main() {
    float n1, n2, n3, n4;

    printf("Digite o 1º número: ");
    scanf("%f", &n1);
    printf("Digite o 2º número: ");
    scanf("%f", &n2);
    printf("Digite o 3º número: ");
    scanf("%f", &n3);
    printf("Digite o 4º número: ");
    scanf("%f", &n4);
    
    // Chamar a função e apresentar o resultado
    printf("O seu segundo menor numero é %.2f\n", segundo_menor(n1, n2, n3, n4));
    return 0;
}
