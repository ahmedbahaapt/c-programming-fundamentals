#include <stdio.h>

int main()  {
    int idade;

    do  {
        printf("Insere a sua idade: ");
        scanf("%d", &idade);
        
        if  (idade >= 130 || idade < 0) {
            printf("Idade inválida! insere novamente.\n");
        }   else {
            printf("Idade válida!");
        }
    }   while (idade >= 130 || idade < 0);

    return 0;
}