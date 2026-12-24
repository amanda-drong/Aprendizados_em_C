#include <stdio.h>
#include <string.h>

int main()
{
    char nome[80];
    char sobrenome[80];
    int tamanho, opcao;

    printf("Digite seu primeiro nome: ");
    gets(nome);
    tamanho = strlen(nome);

    printf("\nVoce possui mais de um nome?\n");
    printf("1 - Sim | 2 - Nao\n");
    printf("Digite uma opcao: ");
    scanf("%d", &opcao);
    getchar();

    if (opcao == 1)
    {
        printf("\nDigite seu segundo nome: ");
        gets(nome);
        tamanho += strlen(nome);
    }

    printf("\nDigite seu primeiro sobrenome: ");
    gets(sobrenome);
    tamanho += strlen(sobrenome);

    opcao = 0;

    printf("\nVoce possui mais de um sobrenome?\n");
    printf("1 - Sim | 2 - Nao\n");
    printf("Digite uma opcao: ");
    scanf("%d", &opcao);
    getchar();

    while (opcao == 1)
    {
        printf("\nDigite seu segundo sobrenome: ");
        gets(sobrenome);
        tamanho += strlen(sobrenome);

        opcao = 0;

        printf("\nVoce possui mais sobrenomes?\n");
        printf("1 - Sim | 2 - Nao\n");
        printf("Digite uma opcao: ");
        scanf("%d", &opcao);
        getchar();
    }

    printf("\nO comprimento de seu(s) nome(s) e sobrenome(s) e %d caracteres.", tamanho);

    return 0;
}