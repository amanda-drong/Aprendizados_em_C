#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char nome[80], sobrenome[80];
    char nomeCompleto[100];
    int opcao;

    printf("Digite seu primeiro nome: ");
    gets(nome);
    strcat(nomeCompleto, nome);

    printf("\nVoce possui mais de um nome?\n");
    printf("1 - Sim | 2 - Nao\n");
    printf("Digite uma opcao: ");
    scanf("%d", &opcao);
    getchar();

    if (opcao == 1)
    {
        printf("\nDigite seu segundo nome: ");
        gets(nome);
        strcat(nomeCompleto, nome);
    }

    printf("\nDigite seu primeiro sobrenome: ");
    gets(sobrenome);
    strcat(nomeCompleto, sobrenome);

    opcao = 0;

    printf("\nVoce possui mais de um sobrenome?\n");
    printf("1 - Sim | 2 - Nao\n");
    printf("Digite uma opcao: ");
    scanf("%d", &opcao);
    getchar();

    while (opcao == 1)
    {
        printf("\nDigite seu sobrenome: ");
        gets(sobrenome);
        strcat(nomeCompleto, sobrenome);

        opcao = 0;

        printf("\nVoce possui mais sobrenomes?\n");
        printf("1 - Sim | 2 - Nao\n");
        printf("Digite uma opcao: ");
        scanf("%d", &opcao);
        getchar();
    }

    printf("\nApos concatenar as strings o nome e: %s", nomeCompleto);

    for (int i = 0; nomeCompleto[i] != '\0'; i++)
    {
        nomeCompleto[i] = toupper((unsigned char)nomeCompleto[i]);
    }

    printf("\nO nome em maiusculo e: %s", nomeCompleto);

    for (int i = 0; nomeCompleto[i] != '\0'; i++)
    {
        nomeCompleto[i] = tolower((unsigned char)nomeCompleto[i]);
    }

    printf("\nO nome em minusculo e: %s", nomeCompleto);

    return 0;
}