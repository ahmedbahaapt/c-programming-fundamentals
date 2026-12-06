#include <stdio.h>
#include <math.h>

struct ponto {
    int x;
    int y;
};

struct ponto2 {
    int x2;
    int y2;
};

// Variáveis globais (solução simples para manter seus dados)
struct ponto a;
struct ponto2 b;

void ler_ponto() {
    printf("Insere o valor de x: ");
    scanf("%d", &a.x);
    printf("Insere o valor de y: ");
    scanf("%d", &a.y);
}

void ler_ponto2() {
    printf("Insere o valor de x2: ");
    scanf("%d", &b.x2);
    printf("Insere o valor de y2: ");
    scanf("%d", &b.y2);
}

void calc_distancia() {
    float distancia = sqrt(pow(b.x2 - a.x, 2) + pow(b.y2 - a.y, 2));
    printf("A distancia entre P1 e P2 é %.2f", distancia);
}

int main() {
    ler_ponto();
    ler_ponto2();
    calc_distancia();
    return 0;
}