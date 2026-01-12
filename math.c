#include <stdio.h>
#include <math.h>

int main()
{

    char nome[10];

    float num1;
    float num2;
    float num3;
    float total;
    float media;

        printf("Informe o nome do aluno: ");
    scanf("%s", nome);
        printf("Informe o nota numero 1 do aluno: ");
    scanf("%f", &num1);
        printf("Informe o nota numero 2 do aluno: ");
    scanf("%f", &num2);
        printf("Informe o nota numero 3 do aluno: ");
    scanf("%f", &num3);

    total = num1*num2*num3;
    media = total/3;

    printf("--------------------------\n");
    printf("O aluno %s possui uma media %2.f\n", nome, media);
    printf("--------------------------");

return 0;

}
