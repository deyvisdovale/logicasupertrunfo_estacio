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
    float densidadeDemografica;
    float pibPerCapita;
};

// Função auxiliar para exibir o menu de atributos
void exibirMenu(int atributoEscolhido) {
    printf("\nEscolha um atributo para comparar:\n");
    if (atributoEscolhido != 1) printf("1 - Populacao\n");
    if (atributoEscolhido != 2) printf("2 - Area\n");
    if (atributoEscolhido != 3) printf("3 - PIB\n");
    if (atributoEscolhido != 4) printf("4 - Numero de pontos turisticos\n");
    if (atributoEscolhido != 5) printf("5 - Densidade demografica\n");
    printf("Opcao: ");
}

// Função para obter o valor do atributo escolhido
float obterValor(struct Carta carta, int atributo) {
    switch (atributo) {
        case 1: return (float)carta.populacao;
        case 2: return carta.area;
        case 3: return carta.pib;
        case 4: return (float)carta.pontosTuristicos;
        case 5: return carta.densidadeDemografica;
        default: return 0.0;
    }
}

// Função para exibir o nome do atributo (para mostrar no resultado)
const char* nomeAtributo(int atributo) {
    switch (atributo) {
        case 1: return "Populacao";
        case 2: return "Area";
        case 3: return "PIB";
        case 4: return "Pontos Turisticos";
        case 5: return "Densidade Demografica";
        default: return "Desconhecido";
    }
}

int main() {
    struct Carta carta1, carta2;
    int opcao1 = 0, opcao2 = 0;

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

    printf("=========================================\n");
    printf("        SUPER TRUNFO - NIVEL MESTRE\n");
    printf("=========================================\n");
    printf("Carta 1: %s\nCarta 2: %s\n", carta1.pais, carta2.pais);
    printf("-----------------------------------------\n");

    // --- Escolha do primeiro atributo ---
    exibirMenu(0);
    scanf("%d", &opcao1);

    // Validação da opção
    if (opcao1 < 1 || opcao1 > 5) {
        printf("Opcao invalida! Encerrando o programa.\n");
        return 0;
    }

    // --- Escolha do segundo atributo (sem repetir o primeiro) ---
    do {
        exibirMenu(opcao1);
        scanf("%d", &opcao2);
        if (opcao2 == opcao1)
            printf("Voce ja escolheu esse atributo. Escolha outro!\n");
        else if (opcao2 < 1 || opcao2 > 5)
            printf("Opcao invalida! Tente novamente.\n");
    } while (opcao2 == opcao1 || opcao2 < 1 || opcao2 > 5);

    printf("\n=========================================\n");
    printf("Comparando atributos: %s e %s\n", nomeAtributo(opcao1), nomeAtributo(opcao2));
    printf("=========================================\n");

    // --- Obter valores dos dois atributos para cada carta ---
    float valor1A = obterValor(carta1, opcao1);
    float valor2A = obterValor(carta2, opcao1);
    float valor1B = obterValor(carta1, opcao2);
    float valor2B = obterValor(carta2, opcao2);

    // --- Mostrar os valores ---
    printf("%s - %s: %.2f | %s: %.2f\n", carta1.pais, nomeAtributo(opcao1), valor1A, nomeAtributo(opcao2), valor1B);
    printf("%s - %s: %.2f | %s: %.2f\n", carta2.pais, nomeAtributo(opcao1), valor2A, nomeAtributo(opcao2), valor2B);

    // --- Comparação com regra especial para densidade ---
    // A lógica é: densidade menor vence, outros atributos maior vence
    float soma1 = 0.0, soma2 = 0.0;

    // Primeiro atributo
    if (opcao1 == 5) {
        soma1 += (valor1A < valor2A) ? 1 : (valor1A == valor2A ? 0 : 0);
        soma2 += (valor2A < valor1A) ? 1 : (valor2A == valor1A ? 0 : 0);
    } else {
        soma1 += (valor1A > valor2A) ? 1 : (valor1A == valor2A ? 0 : 0);
        soma2 += (valor2A > valor1A) ? 1 : (valor2A == valor1A ? 0 : 0);
    }

    // Segundo atributo
    if (opcao2 == 5) {
        soma1 += (valor1B < valor2B) ? 1 : (valor1B == valor2B ? 0 : 0);
        soma2 += (valor2B < valor1B) ? 1 : (valor2B == valor1B ? 0 : 0);
    } else {
        soma1 += (valor1B > valor2B) ? 1 : (valor1B == valor2B ? 0 : 0);
        soma2 += (valor2B > valor1B) ? 1 : (valor2B == valor1B ? 0 : 0);
    }

    // --- Cálculo das somas totais (simulação de “pontuação” de atributos) ---
    float totalCarta1 = valor1A + valor1B;
    float totalCarta2 = valor2A + valor2B;

    printf("\n=========================================\n");
    printf("Somas dos atributos:\n");
    printf("%s: %.2f\n", carta1.pais, totalCarta1);
    printf("%s: %.2f\n", carta2.pais, totalCarta2);

    // --- Determinar vencedor geral ---
    printf("-----------------------------------------\n");
    if (totalCarta1 > totalCarta2)
        printf("Resultado Final: %s venceu a rodada!\n", carta1.pais);
    else if (totalCarta2 > totalCarta1)
        printf("Resultado Final: %s venceu a rodada!\n", carta2.pais);
    else
        printf("Resultado Final: Empate!\n");

    printf("=========================================\n");

    return 0;
}
