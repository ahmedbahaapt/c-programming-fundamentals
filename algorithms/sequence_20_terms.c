//codifique um programa que calcule os primeiros 20 termos da serie seguinte: 1- 1/2 + 1/4 - 1/6 + 1/8 etc..

#include <stdio.h>
int main()  {
    int i, N;
    double soma, termo;

    soma = 1;
    for (i = 1; i < N; i++) {
        
        termo = 1.0 / (2*i);
        if  (i%2 == 0)  {
            soma += termo;
        }
        else    {
            soma -= termo;
        }
    }

    printf("Resultado: %f\n", soma);

    return 0;
}