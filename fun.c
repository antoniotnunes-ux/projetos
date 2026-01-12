#include <stdio.h>

float calcular_desconto(float precoOriginal) {
    float precoFinal = precoOriginal * 0.90;
    return precoFinal;
}

int main() {
    float precoInformado;
    float precoComDesconto;

    printf("Digite o preco original do produto: R$ ");
    if (scanf("%f", &precoInformado) != 1 || C < 0) {
        printf("Erro: Por favor, digite um preco valido e nao-negativo.\n");
        return 1;
    }

    precoComDesconto = calcular_desconto(precoInformado);

    printf("\n----------------------------------------\n");
    printf("Preco Original:         R$ **%.2f**\n", precoInformado);
    printf("Desconto Aplicado:      **10%%**\n");
    printf("Preco Final com Desconto: R$ **%.2f**\n", precoComDesconto);
    printf("----------------------------------------\n");

    return 0;
}
