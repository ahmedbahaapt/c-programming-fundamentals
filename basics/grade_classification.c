#include <stdio.h>
int main()  {
    float mn, mn1, mn2, mn3, t, t1, t2, a, a1, a2, conversor, class;
    printf("Insere a nota do 1ºmini teste (0 a 20): ");
    scanf("%f", &mn1);
    if  (mn1 < 0 || mn1 > 20)    {
        printf("A nota deve ser entre (0 a 20)");
        return 0;
    }
    printf("Insere a nota do 2ºmini teste (0 a 20): ");
    scanf("%f", &mn2);
    if  (mn2 < 0 || mn2 > 20)    {
        printf("A nota deve ser entre (0 a 20)");
        return 1;
    }
    printf("Insere a nota do 3ºmini teste (0 a 20): ");
    scanf("%f", &mn3);
    if  (mn3 < 0 || mn3 > 20)    {
        printf("A nota deve ser entre (0 a 20)");
        return 1;
    }
    printf("Insere a nota do 1ºtrabalho (0 a 20): ");
    scanf("%f", &t1);
    if  (t1 < 0 || t1 > 20)    {
        printf("Deve ser entre (0 a 20)");
        return 1;
    }
    printf("Insere a nota do 2ºtrabalho (0 a 20): ");
    scanf("%f", &t2);
    if  (t2 < 0 || t2 > 20)    {
        printf("Deve ser entre (0 a 20)");
        return 1;
    }
    printf("Insere quantas aulas foram dadas: ");
    scanf("%f", &a1);
    if  (a1 < 0)    {
        printf("Inválido!");
        return 1;
    }
    printf("Insere as aulas assistidas: ");
    scanf("%f", &a2);
    if  (a2 < 0 || a2 > a1)    {
        printf("Inválido!");
        return 1;
    }
    mn = 0;
    mn = ( (mn1 + mn2 + mn3) / 3 ) * 0.50;
    t = 0;
    t = ( (t1 * 0.40) + (t2 * 0.60) ) * 0.40;
    a = (a2 / a1);

    // Conversão de assiduidade de 0 a 20
    conversor = 0;
    conversor = (a * 20) * 0.10;

    // Calcular a classificação de aluno
    class = 0;
    class = mn + t + conversor;

    printf("\nA sua classificação é %.2f de (0 a 20)\n", class);
    return 0;
}