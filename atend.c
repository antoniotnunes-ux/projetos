#include <stdio.h>
#include <string.h>
int main()
{

    const float CUSTO_BASE = 250.00;

    int codigo_atendimento = 0;
    float custo_medicacao = 0.0;
    float custo_total = 0.0;

    char procedimento[50] = "";

    printf("--- Processamento de Custos de Atendimento ---\n");
    printf("Custo Base: R$ %.2f\n\n", CUSTO_BASE);
    printf("Por favor, insira o Código da Categoria de Atendimento (1 a 5):\n");
    printf(" 1 - Cardiologia\n");
    printf(" 2 - Exame de Sangue\n");
    printf(" 3 - Raio-X e Ortopedia\n");
    printf(" 4 - Avaliação Neurológica\n");
    printf(" 5 - Clínico Geral\n");
    printf("Código: ");

    if (scanf("%d", &codigo_atendimento) != 1)
    {
        printf("\nErro: Entrada inválida. Por favor, insira um número inteiro.\n");
        return 1;
    }

    printf("\n--- Detalhes do Atendimento ---\n");

    switch (codigo_atendimento)
    {
        case 1:
            strcpy(procedimento, "Cardiologia");
            custo_medicacao = 150.00;
            break;

        case 2:
            strcpy(procedimento, "Exame de Sangue");
            custo_medicacao = 85.50;
            break;

        case 3:
            strcpy(procedimento, "Raio-X e Ortopedia");
            custo_medicacao = 0.00;
            break;

        case 4:
            strcpy(procedimento, "Avaliação Neurológica");
            custo_medicacao = 0.00;
            break;

        case 5:
            strcpy(procedimento, "Clínico Geral");
            custo_medicacao = 0.00;
            break;

        default:
            printf("ERRO: Código de atendimento '%d' não é válido.\n", codigo_atendimento);
            return 1;
    }

    custo_total = CUSTO_BASE + custo_medicacao;

    printf("Procedimento: %s\n", procedimento);
    printf("Custo Base: R$ %.2f\n", CUSTO_BASE);
    printf("Custo de Medicação: R$ %.2f\n", custo_medicacao);
    printf("----------------------------------------\n");
    printf("Custo Total: R$ %.2f\n", custo_total);
    printf("----------------------------------------\n");

    return 0;
}
