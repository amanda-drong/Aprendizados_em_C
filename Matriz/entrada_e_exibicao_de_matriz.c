#include <stdio.h>

int main()
{
    int matriz[2][5];
    int i, j;

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            printf("Insira o elemento da linha %d, coluna %d: ", i + 1, j + 1);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\nElementos da Matriz\n\n");

    for (i = 0; i < 2; i++)
    {
        printf("[");

        for (j = 0; j < 5; j++)
        {
            printf("%4d", matriz[i][j]);
        }

        printf(" ]\n");
    }

    return 0;
}