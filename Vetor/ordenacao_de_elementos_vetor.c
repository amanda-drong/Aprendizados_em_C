#include <stdio.h>

int main()
{
    int vetorNumeros[10];
    int i, j, troca;

    for (i = 0; i < 10; i++)
    {
        printf("Digite o %d elemento: ", i + 1);
        scanf("%d", &vetorNumeros[i]);
    }
    for (i = 0; i < 9; i++)
    {
        for (j = i + 1; j < 10; j++)
        {
            if (vetorNumeros[i] > vetorNumeros[j])
            {
                troca = vetorNumeros[i];
                vetorNumeros[i] = vetorNumeros[j];
                vetorNumeros[j] = troca;
            }
        }
    }
    printf("\n VETOR ORDENADO: \n");
    for (i = 0; i < 10; i++)
    {
        printf("%d - %d \n", i + 1, vetorNumeros[i]);
    }

    return 0;
}