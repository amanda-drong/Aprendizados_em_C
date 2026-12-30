#include <stdio.h>
#include <string.h>

struct Produto
{
    int codigo;
    char descricao[60];
    float preco;
    int saldo;
};

int main()
{
    struct Produto ficha[40];
    int i, qtdProdutos, opcao;

    qtdProdutos = 0;
    i = 0;

    printf("\n----------------------------------\n");
    printf("------ CADASTRO DE PRODUTOS ------\n");
    printf("Deseja cadastrar um produto?\n");
    printf("1 - Sim | 2 - Nao\n");
    printf("Digite uma opcao: ");
    scanf("%d", &opcao);

    while (opcao == 1 && qtdProdutos < 40)
    {
        printf("\n----------------------------------\n");
        printf("Digite o codigo do produto: ");
        scanf("%d", &ficha[i].codigo);

        printf("Digite a descricao do produto: ");
        getchar();
        fgets(ficha[i].descricao, sizeof(ficha[i].descricao), stdin);
        ficha[i].descricao[strcspn(ficha[i].descricao, "\n")] = '\0';

        printf("Digite o preco do produto: ");
        scanf("%f", &ficha[i].preco);

        printf("Digite o saldo do produto: ");
        scanf("%d", &ficha[i].saldo);

        printf("\n----------------------------------\n");
        printf("------ PRODUTO CADASTRADO ------\n");
        printf("\n----------------------------------\n");
        qtdProdutos++;
        i++;

        printf("Deseja cadastrar um produto?\n");
        printf("1 - Sim | 2 - Nao\n");
        printf("Digite uma opcao: ");
        scanf("%d", &opcao);
    }

    printf("\n----------------------------------\n");
    printf("------ PRODUTOS CADASTRADOS ------\n");
    printf("\n----------------------------------\n");

    printf("Numero de itens cadastrados: %d", qtdProdutos);

    for (i = 0; i < qtdProdutos; i++)
    {
        printf("\n----------------------------------\n");
        printf("Codigo: %d\n", ficha[i].codigo);
        printf("Descricao: %s\n", ficha[i].descricao);
        printf("Preco: %.2f\n", ficha[i].preco);
        printf("Saldo: %d\n", ficha[i].saldo);
        printf("\n----------------------------------\n");
    }

    return 0;
}
