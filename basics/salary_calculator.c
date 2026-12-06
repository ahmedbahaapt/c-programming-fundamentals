#include <stdio.h>

int main() {
    int nh;
    int ch;
    int sb;
    
    printf("Digite o numero de horas que trabalhou: ");
    scanf("%d", &nh);
    printf("Digite o custo por hora: ");
    scanf("%d", &ch);
    printf("Digite o salário base: ");
    scanf("%d", &sb);
    
    int salario = 0;
    salario = nh * ch + sb;
    
    printf("O salário é %d", salario);
    return 0;
}

