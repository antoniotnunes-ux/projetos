#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define TAMANHO_VETOR 10
#define MAX_VALOR 100

int main()
{
    int vetor[TAMANHO_VETOR];
    int numeroBuscado;

    bool encontrado = false;
    int posicaoEncontrada = -1;

    srand(time(NULL));

    printf("Gerando %d números inteiros aleatórios no vetor:\n", TAMANHO_VETOR);

    for (int i = 0; i < TAMANHO_VETOR; i++)
    {
        vetor[i] = rand() % MAX_VALOR;
        printf("Vetor[%d]: %d\n", i, vetor[i]);
    }
    printf("----------------------------------------\n");

    printf("Digite o número que deseja buscar no vetor: ");
    scanf("%d", &numeroBuscado);
    printf("----------------------------------------\n");

    for (int i = 0; i < TAMANHO_VETOR; i++)
    {
        if (vetor[i] == numeroBuscado)
        {
            encontrado = true;
            posicaoEncontrada = i;
            break;
        }
    }

    if (encontrado)
    {
        printf("SUCESSO: O número %d foi encontrado!\n", numeroBuscado);
        printf("Ele está na posição (índice) %d do vetor.\n", posicaoEncontrada);
    }
    else
    {
        printf("ATENÇÃO: O número %d não foi encontrado no vetor.\n", numeroBuscado);
    }

    return 0;
}
