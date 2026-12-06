#include <stdio.h>

typedef struct _fracao {
    int num;
    int den;
}fracao;

fracao adicao(fracao a, fracao b)   {
    fracao resultado;

    resultado.num = (a.num * b.den) + (a.den * b.num);
    resultado.den = (a.den) * (b.den);
    return resultado;
}

fracao subtracao(fracao a, fracao b) {
    fracao resultado;

    resultado.num = (b.den * a.num) - (a.den * b.num);
    resultado.den = (a.den) * (b.den);
    return resultado;
}

fracao multiplicacao(fracao a, fracao b) {
    fracao resultado;

    resultado.num = (a.num) * (b.num);
    resultado.den = (a.den) * (b.den);
    return resultado;
}

fracao divisao(fracao a, fracao b)   {
    fracao resultado;

    resultado.num = (a.num) * (b.den);
    resultado.den = (a.den) * (b.num);
    return resultado;
}
void imprimir(fracao i) {
    printf("%d / %d", i.num, i.den);
}

int main()  {
    fracao a;
    fracao b;
    fracao resultado;

    printf("Insere o valor de 1º num: ");
    scanf("%d", &a.num);
    printf("Insere o valor de 1º den: ");
    scanf("%d", &a.den);
    printf("Insere o valor de 2º num: ");
    scanf("%d", &b.num);
    printf("Insere o valor de 2º den: ");
    scanf("%d", &b.den);

    printf("\n__Os resultados são__\n");

    fracao r1 = adicao(a, b);
    printf("\nSoma: ");
    imprimir(r1);

    fracao r2 = subtracao(a, b);
    printf("\nsubraiçao: ");
    imprimir(r2);

    fracao r3 = multiplicacao(a, b);
    printf("\nMultiplicação: ");
    imprimir(r3);

    fracao r4 = divisao(a, b);
    printf("\nDivisão: ");
    imprimir(r4);



    return 0;



    

}

