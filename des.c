#include <stdio.h>

int main() {
    char produto[101];
    float preco1 = 0;
    float porcentagem = 0;
    float valor = 0;
    float preco2 = 0;

    printf("--- descontadora ---\n");

    printf("Digite o nome do produto: ");
    scanf("%100s", produto);

    printf("Digite o preco original do produto: R$ ");
    scanf("%f", &preco1);

    printf("Digite a porcentagem de desconto a aplicar: ");
    scanf("%f", &preco2);

    preco2 = preco1 - valor;

    printf("\n--- Detalhes da Compra ---\n");
    printf("Produto: %s\n", produto);
    printf("Preco Original: R$ %.2f\n", preco1);
    printf("Desconto Aplicado: %.2f%%\n", preco2);
    printf("----------------------------------------\n");
    printf("Valor do Desconto: R$ %.2f\n", porcentagem);
    printf("Preco Final a Pagar: R$ %.2f\n", preco2);
    printf("----------------------------------------\n");

    return 0;
}
