#include <stdio.h>

int main()  {
    // Nome: Ahmed Al-Majmaie
    // Nºaluno: a22407520
    float peso = 0;
    float distancia = 0;
    
    printf("Insere o peso da encomenda (máx. 5000 kg)");
    scanf("%f", &peso);

    if  (peso < 0 || peso > 5000)   {
        printf("Erro: peso inválido!");
        return 0;
    }
    
    printf("Insere a distancia (máx. 5000 km)");
    scanf("%f", &distancia);

    if  (distancia < 0 || distancia > 5000) {
        printf("Erro: distancia inválida!");
        return 1;
    }
    // Custos - empresa A
    float custoA;
    float cpa;
    float cda;
    if  (peso <= 100)   {
        cpa = 0.025 * peso;
    }
    else if (peso <= 200)   {
        cpa = 0.02 * peso;
    }
    else if (peso > 200)    {
        cpa = 0.01 * peso;
    }
    cda = 0;
    cda = 0.50 * distancia
    
    custoA = 0;
    custoA = cpa + cda;
    
    // Custos - empresa B
    float custoB;
    float spb = 0;
    float cdb;

    cdb = 0;
    cdb = 0.70 * distancia;

    custoB = 0;
    custoB = spb + cdb;

    // Apresentar os dados
    printf("O custo de envio da empresa A é %.2f euros", custoA);
    printf("\nO custo de envio da empresa B é %.2feuros\n", custoB);

    // Melhor transporte
    if (custoA < custoB)    {
        printf("\nA empresa A é mais economico!\n");
    }
    else    {
        printf("\nA empresa B é mais ecnonomico!\n");
    }
    return 0;
}