#include <stdio.h>
#include <string.h>

// Estrutura que representa uma carta do Super Trunfo
struct Carta {
    char estado[30];
    char codigo[5];
    char nomeCidade[50];
    int populacao;
    float area;
    float pib;
    int numPontosTuristicos;
    float densidadePopulacional;
    float pibPerCapita;
};

int main() {
    // Declaração de duas cartas
    struct Carta carta1, carta2;

    // Cadastro da primeira carta
    strcpy(carta1.estado, "São Paulo");
    strcpy(carta1.codigo, "SP01");
    strcpy(carta1.nomeCidade, "São Paulo");
    carta1.populacao = 12300000;
    carta1.area = 1521.11;
    carta1.pib = 699000000000.0; // PIB em reais
    carta1.numPontosTuristicos = 30;

    // Cálculos automáticos
    carta1.densidadePopulacional = carta1.populacao / carta1.area;
    carta1.pibPerCapita = carta1.pib / carta1.populacao;

    // Cadastro da segunda carta
    strcpy(carta2.estado, "Rio de Janeiro");
    strcpy(carta2.codigo, "RJ01");
    strcpy(carta2.nomeCidade, "Rio de Janeiro");
    carta2.populacao = 6718903;
    carta2.area = 1200.27;
    carta2.pib = 364000000000.0; // PIB em reais
    carta2.numPontosTuristicos = 25;

    // Cálculos automáticos
    carta2.densidadePopulacional = carta2.populacao / carta2.area;
    carta2.pibPerCapita = carta2.pib / carta2.populacao;

    // ------------------------------------------
    // Escolha do atributo para comparação
    // (Você pode trocar o atributo aqui)
    // Opções: populacao, area, pib, densidadePopulacional, pibPerCapita
    // ------------------------------------------
    printf("Comparacao de cartas (Atributo: PIB):\n\n");

    printf("Carta 1 - %s (%s): %.2f\n", carta1.nomeCidade, carta1.estado, carta1.pib);
    printf("Carta 2 - %s (%s): %.2f\n\n", carta2.nomeCidade, carta2.estado, carta2.pib);

    // Lógica de comparação (atributo: PIB)
    if (carta1.pib > carta2.pib) {
        printf("Resultado: Carta 1 (%s) venceu!\n", carta1.nomeCidade);
    } else if (carta2.pib > carta1.pib) {
        printf("Resultado: Carta 2 (%s) venceu!\n", carta2.nomeCidade);
    } else {
        printf("Resultado: Empate!\n");
    }

    // ------------------------------------------
    // Exemplo de exibição dos cálculos extras
    // ------------------------------------------
    printf("\n--- Informações adicionais ---\n");
    printf("%s - Densidade Populacional: %.2f hab/km² | PIB per capita: R$ %.2f\n",
           carta1.nomeCidade, carta1.densidadePopulacional, carta1.pibPerCapita);
    printf("%s - Densidade Populacional: %.2f hab/km² | PIB per capita: R$ %.2f\n",
           carta2.nomeCidade, carta2.densidadePopulacional, carta2.pibPerCapita);

    return 0;
}
