#include <stdio.h>
#include <string.h>

int main()
{
    int pessoas = 0;
    char sexo[10];

    int totalMulheres = 0;
    float somaPesoMulheres = 0.0;
    float mediaPesoMulheres;

    float peso;
    int quantHomensMaisDe100 = 0;

    while (pessoas < 8)
    {
        printf("--- Cadastro %i de 8 ---\n", pessoas + 1);

        printf("Insira o sexo do cadastrado (masculino/feminino) >> ");
        scanf("%s", sexo);

        printf("Insira o peso do cadastrado >> ");
        scanf("%f", &peso);

        if (strcmp(sexo, "feminino") == 0)
        {
            totalMulheres++;
            somaPesoMulheres = somaPesoMulheres + peso;
        }
        else if (strcmp(sexo, "masculino") == 0 && peso > 100)
        {
            quantHomensMaisDe100++;
        }
        else
        {
            printf("Sexo inserido não reconhecido ou peso fora dos critérios.\n");
        }

        pessoas++;
        printf("-------------------------\n");
    }

    if (totalMulheres > 0)
    {
        mediaPesoMulheres = somaPesoMulheres / totalMulheres;

        printf("\n--- RESULTADOS GERAIS ---\n");
        printf("O número de mulheres cadastradas é %i\n", totalMulheres);
        printf("A média de peso delas é %.2f kg\n", mediaPesoMulheres);
    }
    else
    {
        printf("\nNão foi cadastrada nenhuma mulher. Média de peso indisponível.\n");
    }

    printf("A quantidade de homens com o peso superior a 100kg é %i\n", quantHomensMaisDe100);

    return 0;
}
