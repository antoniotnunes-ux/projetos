#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define maxRegistros 100
#define maxStr 100

typedef struct
{
    int id;
    char titulo[maxStr];
    char autor[maxStr];
    int ano;
    char genero[maxStr];
    bool ativo;
} RegistroMusica;

RegistroMusica registros[maxRegistros];
int contador_registros = 0;
int proximo_id = 1;

void limparBuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
}

int buscarRegistroPorID(int id)
{
    for (int i = 0; i < contador_registros; i++)
    {
        if (registros[i].id == id && registros[i].ativo)
        {
            return i;
        }
    }
    return -1;
}

void incluirRegistro()
{
    if (contador_registros >= maxRegistros)
    {
        printf("\n Erro: O limite máximo de %d registros foi atingido.\n", maxRegistros);
        return;
    }

    registros[contador_registros].id = proximo_id;
    registros[contador_registros].ativo = true;

    printf("\n--- Incluir Novo Registro (%d/%d) ---\n", proximo_id, maxRegistros);
    printf("Registro ID: %d\n", proximo_id);

    limparBuffer();

    printf("Título: ");
    fgets(registros[contador_registros].titulo, MAX_STR, stdin);
    registros[contador_registros].titulo[strcspn(registros[contador_registros].titulo, "\n")] = 0;

    printf("Autor/Artista: ");
    fgets(registros[contador_registros].autor, MAX_STR, stdin);
    registros[contador_registros].autor[strcspn(registros[contador_registros].autor, "\n")] = 0;

    printf("Ano de Lançamento: ");
    while (scanf("%d", &registros[contador_registros].ano) != 1)
    {
        printf(" Entrada inválida. Digite o ano (apenas números): ");
        limparBuffer();
    }

    limparBuffer();

    printf("Gênero Musical: ");
    fgets(registros[contador_registros].genero, maxStr, stdin);
    registros[contador_registros].genero[strcspn(registros[contador_registros].genero, "\n")] = 0;

    proximo_id++;
    contador_registros++;

    printf("\n Registro de música incluído com sucesso! (ID: %d)\n", proximo_id - 1);
}

void visualizarRegistros()
{
    int ativos_encontrados = 0;

    printf("\n--- Visualizar Todos os Registros Ativos ---\n");

    if (contador_registros == 0)
    {
        printf("Nenhum registro cadastrado ainda.\n");
        return;
    }

    for (int i = 0; i < contador_registros; i++)
    {
        if (registros[i].ativo)
        {
            printf("\n");
            printf("ID: %d\n", registros[i].id);
            printf("  Título: %s\n", registros[i].titulo);
            printf("  Autor: %s\n", registros[i].autor);
            printf("  Ano: %d\n", registros[i].ano);
            printf("  Gênero: %s\n", registros[i].genero);
            ativos_encontrados++;
        }
    }

    if (ativos_encontrados == 0)
    {
        printf("Nenhum registro ativo encontrado.\n");
    }
    printf("\nTotal de registros ativos: %d\n", ativos_encontrados);
}

void editarRegistro()
{
    int id_busca;
    int indice_encontrado;

    printf("\n--- Editar Registro ---\n");
    printf("Digite o ID do registro que deseja editar: ");
    if (scanf("%d", &id_busca) != 1)
    {
        printf(" Entrada inválida. O ID deve ser um número.\n");
        limparBuffer();
        return;
    }

    indice_encontrado = buscarRegistroPorID(id_busca);

    if (indice_encontrado != -1)
    {
        RegistroMusica *reg = &registros[indice_encontrado];
        int opcao_edicao;
        char nova_str[MAX_STR];

        printf("\nRegistro ID %d encontrado (Título: %s).\n", reg->id, reg->titulo);
        printf("Escolha o campo a ser editado:\n");
        printf("1. Título\n");
        printf("2. Autor/Artista\n");
        printf("3. Ano de Lançamento\n");
        printf("4. Gênero Musical\n");
        printf("5. Voltar\n");
        printf("Opção: ");

        if (scanf("%d", &opcao_edicao) != 1)
        {
            printf(" Entrada inválida.\n");
            limparBuffer();
            return;
        }

        limparBuffer();

        switch (opcao_edicao)
        {
            case 1:
                printf("Novo Título (Atual: %s): ", reg->titulo);
                fgets(nova_str, MAX_STR, stdin);
                nova_str[strcspn(nova_str, "\n")] = 0;
                strcpy(reg->titulo, nova_str);
                printf(" Título atualizado!\n");
                break;
            case 2:
                printf("Novo Autor/Artista (Atual: %s): ", reg->autor);
                fgets(nova_str, MAX_STR, stdin);
                nova_str[strcspn(nova_str, "\n")] = 0;
                strcpy(reg->autor, nova_str);
                printf(" Autor atualizado!\n");
                break;
            case 3:
                printf("Novo Ano de Lançamento (Atual: %d): ", reg->ano);
                int novo_ano;
                while (scanf("%d", &novo_ano) != 1)
                {
                    printf(" Entrada inválida. Digite o ano (apenas números): ");
                    limparBuffer();
                }
                reg->ano = novo_ano;
                printf(" Ano atualizado!\n");
                limparBuffer();
                break;
            case 4:
                printf("Novo Gênero Musical (Atual: %s): ", reg->genero);
                fgets(nova_str, MAX_STR, stdin);
                nova_str[strcspn(nova_str, "\n")] = 0;
                strcpy(reg->genero, nova_str);
                printf(" Gênero atualizado!\n");
                break;
            case 5:
                printf("Edição cancelada.\n");
                break;
            default:
                printf(" Opção de edição inválida.\n");
                break;
        }
    }
    else
    {
        printf(" Erro: Registro com ID %d não encontrado ou inativo.\n", id_busca);
    }
}

void removerRegistro()
{
    int id_busca;
    int indice_encontrado;

    printf("\n--- Remover Registro ---\n");
    printf("Digite o ID do registro que deseja remover: ");
    if (scanf("%d", &id_busca) != 1)
    {
        printf(" Entrada inválida. O ID deve ser um número.\n");
        limparBuffer();
        return;
    }

    indice_encontrado = buscarRegistroPorID(id_busca);

    if (indice_encontrado != -1)
    {
        registros[indice_encontrado].ativo = false;
        printf("\n O registro ID %d (Título: %s) foi marcado como INATIVO/REMOVIDO.\n", id_busca,
               registros[indice_encontrado].titulo);
    }
    else
    {
        printf(" Erro: Registro com ID %d não encontrado ou já inativo.\n", id_busca);
    }
}

int main()
{
    int opcao;

    do
    {
        printf("\n\n=============== MENU PRINCIPAL ===============");
        printf("\n1. Incluir novo registro");
        printf("\n2. Visualizar registros ativos");
        printf("\n3. Editar registro");
        printf("\n4. Remover registro (Marcar como inativo)");
        printf("\n5. Sair");
        printf("\n----------------------------------------------");
        printf("\nEscolha uma opção: ");

        if (scanf("%d", &opcao) != 1)
        {
            printf("\n Entrada inválida. Por favor, digite um número de 1 a 5.\n");
            limparBuffer();
            opcao = 0;
            continue;
        }

        switch (opcao)
        {
            case 1:
                incluirRegistro();
                break;
            case 2:
                visualizarRegistros();
                break;
            case 3:
                editarRegistro();
                break;
            case 4:
                removerRegistro();
                break;
            case 5:
                printf("\n Encerrando o programa. Até logo!\n");
                break;
            default:
                printf("\n Opção inválida! Tente novamente.\n");
                break;
        }
    }
    while (opcao != 5);

    return 0;
}
