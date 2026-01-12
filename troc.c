#include <stdio.h>

int main(){

int a;
int b;
int c;

        printf("escolha o valor de A: ");
    scanf("%d", &a);
        printf("escolha o valor de B: ");
    scanf("%d", &b);
        printf("O valor Original é igual");
        printf(" a = %d, b = %d\n", a, b);

    c = a;
    a = b;
    b = c;

    printf("valor da troca");
    printf(" a = %d, b =%d\n", a, b);

    return 0;

}
