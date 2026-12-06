#include <stdio.h>

int lerinteiro(void)    {
    int num;
    do {
        printf("Insere um numero inteiro positivo: ");
        scanf("%d", &num);

        if (num <= 0)
        {
            printf("Insere um numero positivo!");
            
        }

    }   while(num <= 0);
    return num;
}

int numeroperfeito(int num) {
    int soma = 0;

    for (int i = 1; i < num; i++)   {
        if (num % i == 0)   {
            soma += i;
        }
    }
    if (soma == num)    {
        return 1;
    }   else {
        return 0;
    }
    
}

    int main()  {
        int num;

        num = lerinteiro();
        if (numeroperfeito(num))    {
            printf("%d é um numero perfeito\n", num);
        }   else {
            printf("%d não é um numero perfeito\n", num);
        }
        return 0;
    }