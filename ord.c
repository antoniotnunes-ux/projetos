#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAMANHO 10
#define MAX_VALOR 100

void exibirVetor(int arr[], int n)
{
    printf("[");
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
        if (i < n - 1)
        {
            printf(", ");
        }
    }
    printf("]\n");
}

void bubbleSort(int arr[], int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                Z arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int vetor[TAMANHO];

    srand(time(NULL));

    for (int i = 0; i < TAMANHO; i++)
    {
        vetor[i] = rand() % MAX_VALOR;
    }

    printf("--- Vetor Original ---\n");
    exibirVetor(vetor, TAMANHO);

    bubbleSort(vetor, TAMANHO);

    printf("\n--- Vetor Ordenado (Crescente) ---\n");
    exibirVetor(vetor, TAMANHO);

    return 0;
}
