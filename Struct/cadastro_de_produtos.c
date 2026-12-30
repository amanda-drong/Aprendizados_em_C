
#include <stdio.h>
#include <string.h>

struct Produto {
    int codigo;
    char descricao[60];
    float preco;
    int saldo;
};

int main() {
    struct Produto ficha;

    printf("Digite o codigo do produto: ");
    scanf("%d", &ficha.codigo);

    printf("Digite a descricao do produto: ");
    getchar();
    fgets(ficha.descricao, sizeof(ficha.descricao), stdin);
    ficha.descricao[strcspn(ficha.descricao, "\n")] = '\0';

    printf("Digite o preco do produto: ");
    scanf("%f", &ficha.preco);

    printf("Digite o saldo do produto: ");
    scanf("%d", &ficha.saldo);

    printf("\n----------------------------------\n");
    printf("------ PRODUTOS CADASTRADOS ------\n");
    printf("Codigo: %d\n", ficha.codigo);
    printf("Descricao: %s\n", ficha.descricao);
    printf("Preco: %.2f\n", ficha.preco);
    printf("Saldo: %d\n", ficha.saldo);
    printf("----------------------------------\n");

    return 0;
}
