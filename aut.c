#include <stdio.h>

int main() {
    int nivel;
    int hora;

    printf("Por favor, insira o seu nivel de autorizacao (1, 2 ou 3): ");
    if (scanf("%d", &nivel) != 1) {
        printf("\nERRO: Entrada de nivel invalida. Por favor, insira um numero inteiro.\n");
        return 1;
    }

    printf("Por favor, insira a hora atual (0 a 23): ");
    if (scanf("%d", &hora) != 1) {
        printf("\nERRO: Entrada de hora invalida. Por favor, insira um numero inteiro.\n");
        return 1;
    }

    if (nivel == 1) {
        if (hora >= 8 && hora <= 17) {
            printf("\nAcesso Permitido: Bem-vindo, Tecnico!\n");
        } else {
            printf("\nAcesso Negado: Fora do horario comercial (8h as 17h).\n");
        }
    }

    else if (nivel == 2) {
        if (hora >= 7 && hora <= 20) {
            printf("\nAcesso Permitido: Bem-vindo, Cientista!\n");
        } else {
            printf("\nAcesso Negado: Fora do horario estendido (7h as 20h).\n");
        }
    }

    else if (nivel == 3) {
        if (hora >= 0 && hora <= 23) {
             printf("\nAcesso Permitido: Bem-vindo, Administrador! Acesso 24h.\n");
        } else {
             printf("\nERRO: A hora informada esta fora do intervalo valido (0 a 23).\n");
        }
    }

    else {
        printf("\nERRO: Nivel de autorizacao '%d' invalido. Acesso Negado.\n", nivel);
    }

    return 0;
}
