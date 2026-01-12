#include <stdio.h>

int main()
{
    float saldo = 1500;
    char opcao;
    float deposito;
    float sacar;

    do
    {
        puts("1 - Consultar saldo");
        puts("2 - Realizar deposito");
        puts("3 - Realizar saque");
        puts("4 - Sair");

        scanf(" %c", &opcao);

        switch (opcao)
        {
            case '1':
                printf("O saldo é >> %.2f\n", saldo);
                break;

            case '2':
                puts("informe o valor do deposito");
                scanf("%f", &deposito);
                saldo += deposito;
                break;

            case '3':
                puts("informe o valor a sacar >> ");
                scanf("%f", &sacar);

                if (saldo >= sacar)
                {
                    saldo -= sacar;
                }
                else
                {
                    puts("saldo insuficiente");
                }
                break;

            case '4':
                puts("Saindo");
                break;

            default:
                puts("Opção inválida.");
                break;
        }
    } while (opcao != '4');

    printf("Seu saldo final é >> %.2f\n", saldo);

    return 0;
}
