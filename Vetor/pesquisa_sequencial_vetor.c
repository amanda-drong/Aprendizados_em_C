#include <stdio.h>

int main()
{
    int vetorNumeros[10] = {12, 68, 36, 41, 23, 72, 16, 54, 89, 52};
    int i, achou, buscar;

    // for (i=0; i<10; i++) {
    // printf("Digite o %d elemento: ", i+1);
    // scanf("%d", &vetorNumeros[i]);
    //}

    printf("Digite o elemento que deseja buscar: ");
    scanf("%d", &buscar);

    i = 0;
    achou = 0;

    printf("Aguarde...\n");

    while ((achou == 0) && (i < 10))
    {
        if (vetorNumeros[i] == buscar)
        {
            achou = 1;
        }
        else
        {
            i++;
        }
    }
    if (achou == 1)
    {
        printf("O elemento %d foi encontrado na posicao %d", buscar, i + 1);
    }
    else
    {
        printf("O elemento nao foi encontrado!");
    }

    return 0;
}