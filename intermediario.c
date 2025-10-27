#include <stdio.h>
#include <string.h>

// Estrutura que representa uma carta do Super Trunfo
struct Carta {
    char pais[50];
    char codigo[5];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidadeDemografica; // população / área
    float pibPerCapita;         // pib / população
};

int main() {
    struct Carta carta1, carta2;
    int opcao;

    // --- Cadastro das cartas ---
    strcpy(carta1.pais, "Brasil");
    strcpy(carta1.codigo, "A01");
    carta1.populacao = 214000000;
    carta1.area = 8515767.0;
    carta1.pib = 2490000000000.0;
    carta1.pontosTuristicos = 25;
    carta1.densidadeDemografica = carta1.populacao / carta1.area;
    carta1.pibPerCapita = carta1.pib / carta1.populacao;

    strcpy(carta2.pais, "Argentina");
    strcpy(carta2.codigo, "A02");
    carta2.populacao = 46000000;
    carta2.area = 2780400.0;
    carta2.pib = 632000000000.0;
    carta2.pontosTuristicos = 15;
    carta2.densidadeDemografica = carta2.populacao / carta2.area;
    carta2.pibPerCapita = carta2.pib / carta2.populacao;

    // --- Menu interativo ---
    printf("=====================================\n");
    printf("       SUPER TRUNFO - PAISES\n");
    printf("=====================================\n");
    printf("Carta 1: %s\n", carta1.pais);
    printf("Carta 2: %s\n", carta2.pais);
    printf("-------------------------------------\n");
    printf("Escolha o atributo para comparar:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Numero de pontos turisticos\n");
    printf("5 - Densidade demografica\n");
    printf("-------------------------------------\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    printf("\n=====================================\n");

    // --- Estrutura de decisão principal ---
    switch (opcao) {
        case 1: // População
            printf("Comparacao: Populacao\n");
            printf("%s: %d habitantes\n", carta1.pais, carta1.populacao);
            printf("%s: %d habitantes\n", carta2.pais, carta2.populacao);

            if (carta1.populacao > carta2.populacao)
                printf("Resultado: %s venceu!\n", carta1.pais);
            else if (carta2.populacao > carta1.populacao)
                printf("Resultado: %s venceu!\n", carta2.pais);
            else
                printf("Resultado: Empate!\n");
            break;

        case 2: // Área
            printf("Comparacao: Area (km²)\n");
            printf("%s: %.2f km²\n", carta1.pais, carta1.area);
            printf("%s: %.2f km²\n", carta2.pais, carta2.area);

            if (carta1.area > carta2.area)
                printf("Resultado: %s venceu!\n", carta1.pais);
            else if (carta2.area > carta1.area)
                printf("Resultado: %s venceu!\n", carta2.pais);
            else
                printf("Resultado: Empate!\n");
            break;

        case 3: // PIB
            printf("Comparacao: PIB (em trilhoes de reais)\n");
            printf("%s: %.2f\n", carta1.pais, carta1.pib);
            printf("%s: %.2f\n", carta2.pais, carta2.pib);

            if (carta1.pib > carta2.pib)
                printf("Resultado: %s venceu!\n", carta1.pais);
            else if (carta2.pib > carta1.pib)
                printf("Resultado: %s venceu!\n", carta2.pais);
            else
                printf("Resultado: Empate!\n");
            break;

        case 4: // Pontos turísticos
            printf("Comparacao: Numero de pontos turisticos\n");
            printf("%s: %d\n", carta1.pais, carta1.pontosTuristicos);
            printf("%s: %d\n", carta2.pais, carta2.pontosTuristicos);

            if (carta1.pontosTuristicos > carta2.pontosTuristicos)
                printf("Resultado: %s venceu!\n", carta1.pais);
            else if (carta2.pontosTuristicos > carta1.pontosTuristicos)
                printf("Resultado: %s venceu!\n", carta2.pais);
            else
                printf("Resultado: Empate!\n");
            break;

        case 5: // Densidade demográfica (menor vence)
            printf("Comparacao: Densidade Demografica (hab/km²)\n");
            printf("%s: %.4f hab/km²\n", carta1.pais, carta1.densidadeDemografica);
            printf("%s: %.4f hab/km²\n", carta2.pais, carta2.densidadeDemografica);

            // Comparação invertida (menor vence)
            if (carta1.densidadeDemografica < carta2.densidadeDemografica)
                printf("Resultado: %s venceu (menor densidade)!\n", carta1.pais);
            else if (carta2.densidadeDemografica < carta1.densidadeDemografica)
                printf("Resultado: %s venceu (menor densidade)!\n", carta2.pais);
            else
                printf("Resultado: Empate!\n");
            break;

        default:
            printf("Opcao invalida! Tente novamente.\n");
            break;
    }

    printf("=====================================\n");

    return 0;
}
