#include <stdio.h>

int main(){

    float peso;
    int distancia;
    float prazo = 0.0;
    char  cliente = ' ';
    float custo_inicial = 0.0;
    float custo_total;
    float desconto = 0.0;

    printf("informe o peso em kg do pacote: \n");
    scanf("%f", &peso);
    printf("informe a distancia em km para o envio do pacote: \n");
    scanf("%d", &distancia);
    printf("informe o tipo do cliente P para premium e C para comum: \n");
    scanf(" %c", &cliente);

    if(peso <= 0.0 || distancia <= 0 || (cliente != 'P' && cliente != 'p' && cliente != 'C' && cliente != 'c')){
        printf("Erro: Peso, Distância ou Tipo de Cliente Inválido.\n");
        return 1;
    }

    if(peso > 20.0){
        custo_inicial = peso * 10.0;
    } else if(peso <= 5.0){
        custo_inicial = peso * 15.0;
    } else {
        custo_inicial = peso * 12.0;
    }

    if(distancia <= 500){
        custo_inicial = custo_inicial + (distancia * 0.05);
    } else {
        custo_inicial = custo_inicial + (distancia * 0.03);
    }

    if(cliente == 'P' || cliente == 'p'){
        desconto = custo_inicial * 0.15;
        prazo = 1.0;
    } else {
        desconto = 0.0;

        if(distancia <= 500){
            prazo = 3.0;
        } else {
            prazo = 5.0;
        }
    }

    custo_total = custo_inicial - desconto;

    printf("Seu custo a pagar é %.2f e o prazo em dias é %.0f\n", custo_total, prazo);

    return 0;
}
