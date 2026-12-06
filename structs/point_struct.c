#include <stdio.h>
#include <math.h>

struct ponto {
    int x;
    int y;
} a; // Variável global 'a'

void ler_ponto() {
    printf("Insere o valor de x: ");
    scanf("%d", &a.x);
    printf("Insere o valor de y: ");
    scanf("%d", &a.y);
}

void calc_distancia() {
    struct ponto b;
    double distancia;
    
    printf("Insere o valor de x2: ");
    scanf("%d", &b.x);
    printf("Insere o valor de y2: ");
    scanf("%d", &b.y);
    
    distancia = sqrt(pow(b.x - a.x, 2) + pow(b.y - a.y, 2));
    printf("\nA distancia para o P1(%d,%d) e P2(%d,%d) é %.2f\n", a.x, a.y, b.x, b.y, distancia);
}

int main() {
    ler_ponto();
    calc_distancia();
    return 0;
}