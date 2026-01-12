#include <stdio.h>

int main() {
    float vendas[3][4];
    float totalTrimestre = 0.0;
    float totalMeses[3] = {0.0, 0.0, 0.0};
    float totalPrimeiraSemana = 0.0;
    int i, j;

    for (i = 0; i <= 2; i++) {
        printf("--- Mes %d ---\n", i + 1);
        for (j = 0; j <= 3; j++) {
            printf("Digite a venda da Semana %d do Mes %d: ", j + 1, i + 1);
            scanf("%f", &vendas[i][j]);
        }
    }

    for (i = 0; i <= 2; i++) {
        for (j = 0; j <= 3; j++) {
            totalTrimestre += vendas[i][j];
            totalMeses[i] += vendas[i][j];
        }
        totalPrimeiraSemana += vendas[i][0];
    }

    printf("\n--- RESULTADOS DO TRIMESTRE ---\n");
    printf("Total de Vendas do Trimestre: %.2f\n", totalTrimestre);

    printf("\nTotal de Vendas por Mes:\n");
    for (i = 0; i <= 2; i++) {
        printf("Mes %d: %.2f\n", i + 1, totalMeses[i]);
    }

    printf("\nTotal Vendido nas Primeiras Semanas de Jan, Fev e Mar >> %.2f\n", totalPrimeiraSemana);

    return 0;
}
