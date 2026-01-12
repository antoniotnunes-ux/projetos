#include <stdio.h>

int main(){

    char opcao;
    float valor, num1, num2, total, taxa, tempo;

    printf("valor >> ");
    scanf("%f", &valor);
    printf("taxa >> ");
    scanf("%f", &taxa);
    printf("tempo >> ");
    scanf("%f", &tempo);

    printf("[C] - Calculo juros compostos\n");
    printf("[S] - Calculo juros simplesa\n");
    scanf(" %c", &opcao);

        switch (opcao){

        case 'C':
            total = valor * 1 + taxa * tempo;
            printf("total = %f", total);
            break;
        case 'S':
            total = valor + taxa * tempo;
            printf("total = %f", total);
            break;
            default:
            puts("nada a ser calculado");
    }
}
