#include <stdio.h>

int main() {
    char codigo1[4], codigo2[4];
    int populacao1, populacao2, pontosTuristicos1, pontosTuristicos2;
    float area1, area2, pib1, pib2;

    printf("Cadastro da Carta 1\n");
    printf("Código da carta: ");
    scanf("%s", codigo1);
    printf("População: ");
    scanf("%d", &populacao1);
    printf("Área: ");
    scanf("%f", &area1);
    printf("PIB: ");
    scanf("%f", &pib1);
    printf("Pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);

    printf("Cadastro da Carta 2\n");
    printf("Código da carta: ");
    scanf("%s", codigo2);
    printf("População: ");
    scanf("%d", &populacao2);
    printf("Área: ");
    scanf("%f", &area2);
    printf("PIB: ");
    scanf("%f", &pib2);
    printf("Pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);

    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;
    float pibPerCapita1 = pib1 / populacao1;
    float pibPerCapita2 = pib2 / populacao2;

    printf("\n--- Dados das Cartas ---\n");
    printf("\nCarta 1 - Código: %s\nPopulação: %d\nÁrea: %.2f\nPIB: %.2f\nPontos turísticos: %d\nDensidade: %.2f\nPIB per Capita: %.6f\n",
           codigo1, populacao1, area1, pib1, pontosTuristicos1, densidade1, pibPerCapita1);
    printf("\nCarta 2 - Código: %s\nPopulação: %d\nÁrea: %.2f\nPIB: %.2f\nPontos turísticos: %d\nDensidade: %.2f\nPIB per Capita: %.6f\n",
           codigo2, populacao2, area2, pib2, pontosTuristicos2, densidade2, pibPerCapita2);

    return 0;
}
