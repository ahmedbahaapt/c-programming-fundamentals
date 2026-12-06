#include <stdio.h>

int main()  {
    double exame1, exame2, exame3;
    float exame1_arred, exame2_arred, exame3_arred;
    float nota_final = 0;
    const char *extenso[22] = {
       "ZERO", "UM", "DOIS", "TRÊS", "QUATRO", "CINCO", "SEIS", "SETE", "OITO", "NOVE", "DEZ", "ONZE", "DOZE", "TREZE", "QUATORZE", "QUINZE", "DEZASSEIS", "DEZASSETE", "DEZOITO", "DEZENOVE", "VINTE"
    };
    printf("Insere a nota de Exame Prático 1 (0 a 20): ");
    scanf("%lf", &exame1);
    if (exame1 < 0 || exame1 > 20)   {
        printf("Atenção: (0 a 20)!");
        return 0;
    }
    printf("Insere a nota de Exame Prático 2 (0 a 20): ");
    scanf("%lf", &exame2);
    if (exame2 < 0 || exame2 > 20)   {
        printf("Atenção: (0 a 20)!");
        return 0;
    }
    printf("Insere a nota de Exame teórico 1 (0 a 20): ");
    scanf("%lf", &exame3);
    if (exame3 < 0 || exame3 > 20)   {
        printf("Atenção: (0 a 20)!");
        return 0;
    }
    exame1_arred = (int)(exame1 + 0.5);
    exame2_arred = (int)(exame2 + 0.5);
    exame3_arred = (int)(exame3 + 0.5);

    nota_final =  (exame1_arred * 0.40) + (exame2_arred * 0.40) + (exame3_arred * 0.20);

    int nota_final_arred = (int)(nota_final + 0.5);
    
    if (nota_final_arred >= 0 && nota_final_arred <= 20)    {
        printf("A sua nota final é %f - %s\n", nota_final, extenso[nota_final_arred]);
    }
    
    
    if (exame1_arred < 7 || exame2_arred < 7 || exame3_arred < 7)   {
        printf("Reprovado por nota minima!");
    }
    else if (nota_final < 9.5)  {
        printf("Reprovado!");
    }
    else {
        printf("Aprovado!");
    }
    return 0;

}