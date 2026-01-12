#include <stdio.h>

int main()
{

    float nota;
    float media = 0;
    int numeroNota = 0;
    float total;

    puts("-------------------------- ");
    printf("digite a nota do aluno >> \n");
    scanf("%f", &nota);
    puts("--------------------------");

    while (nota >= 0 && nota <= 10)
    {

        puts("--------------------------");
        printf("digite a nota do aluno >> ");
        scanf("%f", &nota);
        puts("--------------------------");

        if (nota >= 0 && nota <= 10)
        {
            numeroNota++;
            media = media + nota;
        }
        else if (nota < 0)
        {
            media = media/ numeroNota;

            printf("\nfim da operacao por numero invalido a media do aluno e >> %2.f\n", media);
        }
    }
}
