#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    srand(time(NULL));
    int turrek[10];
    int valor;
    int verif = 0;

    for (int i = 0; i < 10; i++)
    {
        turrek[i] = rand() % 100;
    }

    puts("informe um valor para busca >>");
    scanf("%d", &valor);

    for (int i = 0; i < 10; i++)
    {
        if (valor == turrek[i])
        {
            printf("o valor foi encontrado na posição %d", i);
            verif = 1;
            break;
        }
    }
    if (verif != 1)
    {

        puts("seu valor não foi encontrado");
    }

    return 0;
}
