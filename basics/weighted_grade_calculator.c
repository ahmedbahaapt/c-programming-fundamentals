#include <stdio.h>

// Função para calcular a média aritmética de três minitestes
float calcularMediaMinitestes(int mt1, int mt2, int mt3) {
    return (mt1 + mt2 + mt3) / 3.0;
}

// Função para calcular a média ponderada dos trabalhos
float calcularMediaTrabalhos(float t1, float t2) {
    return (t1 * 0.4) + (t2 * 0.6);
}

// Função para calcular a classificação final
float calcularClassificacaoFinal(float mediaMinitestes, float mediaTrabalhos, float assiduidade) {
    return (mediaMinitestes * 0.5) + (mediaTrabalhos * 0.4) + (assiduidade * 0.1);
}

int main() {
    int mt1, mt2, mt3, aulasDadas, aulasAssistidas;
    float t1, t2;

    // Entradas dos minitestes e dos trabalhos
    printf("Digite as classificações dos 3 minitestes (valores inteiros): ");
    scanf("%d %d %d", &mt1, &mt2, &mt3);

    printf("Digite as classificações dos 2 trabalhos (valores reais): ");
    scanf("%f %f", &t1, &t2);

    // Entrada das aulas dadas e assistidas
    printf("Digite o número de aulas dadas e aulas assistidas: ");
    scanf("%d %d", &aulasDadas, &aulasAssistidas);

    // Calcular as médias
    float mediaMinitestes = calcularMediaMinitestes(mt1, mt2, mt3);
    float mediaTrabalhos = calcularMediaTrabalhos(t1, t2);
    float assiduidade = (aulasAssistidas / (float)aulasDadas) * 20.0;

    // Calcular a classificação final
    float classificacaoFinal = calcularClassificacaoFinal(mediaMinitestes, mediaTrabalhos, assiduidade);

    // Exibir a classificação final
    printf("Classificação final: %.2f\n", classificacaoFinal);

    return 0;
}
