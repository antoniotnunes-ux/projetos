#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define LINHAS 3
#define COLUNAS 3
#define TAM_NOME 50

void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    char Nomes[LINHAS][COLUNAS][TAM_NOME];

    int opcao = 0;
    int i, j;
    int linha_input, coluna_input;

    const char *Cursos[COLUNAS] = {"DS", "Mecatrônica", "Plástico"};

    printf("--- Cadastro de Representantes (Matriz %dx%d) ---\n", LINHAS, COLUNAS);

    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("Informe o nome do representante da Turma %d do curso %s (Posição %d): ", i + 1, Cursos[j], j + 1);

            if (scanf(" %49[^\n]", Nomes[i][j]) != 1) {
                Nomes[i][j][0] = '\0';
            }
            limpar_buffer();
        }
    }

    do {
        printf("\n\n--- MENU DE OPÇÕES ---\n");
        printf("[1] Ver todos os estudantes (toda a matriz)\n");
        printf("[2] Ver apenas um representante específico (informando curso e turma)\n");
        printf("[3] Ver todos os estudantes de um mesmo curso (informando apenas o curso)\n");
        printf("[4] Sair\n");
        printf("Escolha uma opção: ");

        if (scanf("%d", &opcao) != 1) {
            opcao = 0;
            limpar_buffer();
        }

        switch (opcao) {
            case 1:
                printf("\n--- LISTA GERAL (TURMA X CURSO) ---\n");
                for (i = 0; i < LINHAS; i++) {
                    for (j = 0; j < COLUNAS; j++) {
                        printf("Turma %d / Curso %s: %s\n", i + 1, Cursos[j], Nomes[i][j]);
                    }
                }
                break;

            case 2:
                printf("\n--- BUSCA ESPECÍFICA ---\n");

                printf("Informe o número da Turma (1 a %d): ", LINHAS);
                if (scanf("%d", &linha_input) != 1) {
                    printf("Erro na leitura da Turma. Voltando ao menu.\n");
                    limpar_buffer();
                    break;
                }
                limpar_buffer();

                printf("Informe o número do Curso (1 a %d):\n", COLUNAS);
                for (j = 0; j < COLUNAS; j++) {
                    printf("  [%d] %s\n", j + 1, Cursos[j]);
                }
                printf("Opção: ");

                if (scanf("%d", &coluna_input) != 1) {
                    printf("Erro na leitura do Curso. Voltando ao menu.\n");
                    limpar_buffer();
                    break;
                }
                limpar_buffer();

                if (linha_input >= 1 && linha_input <= LINHAS && coluna_input >= 1 && coluna_input <= COLUNAS) {
                    int turma_idx = linha_input - 1;
                    int curso_idx = coluna_input - 1;

                    printf("\nResultado:\n");
                    printf("Representante da Turma %d do curso %s: %s\n",
                           linha_input,
                           Cursos[curso_idx],
                           Nomes[turma_idx][curso_idx]);
                } else {
                    printf("\nErro: Turma e/ou Curso inválido(s). Tente novamente.\n");
                }
                break;

            case 3:
                printf("\n--- BUSCA POR CURSO ---\n");

                printf("Informe o número do Curso (1 a %d):\n", COLUNAS);
                for (j = 0; j < COLUNAS; j++) {
                    printf("  [%d] %s\n", j + 1, Cursos[j]);
                }
                printf("Opção: ");

                if (scanf("%d", &coluna_input) != 1) {
                    printf("Erro na leitura do Curso. Voltando ao menu.\n");
                    limpar_buffer();
                    break;
                }
                limpar_buffer();

                if (coluna_input >= 1 && coluna_input <= COLUNAS) {
                    int curso_idx = coluna_input - 1;

                    printf("\nRepresentantes do curso %s:\n", Cursos[curso_idx]);
                    printf("-----------------------------------\n");

                    for (i = 0; i < LINHAS; i++) {
                        printf("Turma %d: %s\n", i + 1, Nomes[i][curso_idx]);
                    }
                    printf("-----------------------------------\n");
                } else {
                    printf("\nErro: Curso inválido. Tente novamente.\n");
                }
                break;

            case 4:
                printf("\nPrograma encerrado.\n");
                break;

            default:
                printf("\nOpção inválida. Por favor, escolha uma opção entre 1 e 4.\n");
                break;
        }

    } while (opcao != 4);

    return 0;
}
