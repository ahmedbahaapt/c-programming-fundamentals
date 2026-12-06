#include <stdio.h>

int main()  {
    int num;

    printf("Insere um numero natural: ");
    scanf("%d", &num);

    if (num <= 1)   {
        printf("O numero não é primo");
        return 0;
    }

    for (int i = 2; i < num; i++)   {
        if (num % i == 0)   {
            printf("O numero não é primo");
            return 0;
        }
    }

    printf("O número é primo");
    return 0;
}