#include <stdio.h>

int main()
{
    int vetorNumeros[10];
    int i;

    for (i = 0; i < 10; i++)
    {
        printf("Digite o %d valor do vetor: ", i + 1);
        scanf("%d", &vetorNumeros[i]);
    }

    printf("\nVetor preenchido\n");

    for (i = 0; i < 10; i++)
    {
        printf("\nO elemento da posicao %d e: %d", i + 1, vetorNumeros[i]);
    }

    return 0;
}