#include <stdio.h>
#include <string.h>

// Definicao da estrutura para armazenar os dados do aluno
struct aluno
{
    char nome[50];       // Nome do aluno
    int matricula;       // Numero de matricula
    float nota[4];       // Notas das quatro disciplinas
    float media;         // Media geral do aluno
    char situacao[10];   // Situacao: Aprovado ou Reprovado
};

int main()
{
    float somaNotas = 0;
    int i;
    const int numDisciplinas = 4;

    // Declaracao de uma variavel do tipo struct aluno
    struct aluno estudante;

    // Entrada dos dados pessoais
    printf("Digite o nome do aluno: ");
    scanf(" %49[^\n]", estudante.nome);

    printf("Digite a matricula: ");
    scanf("%d", &estudante.matricula);

    // Leitura e armazenamento das quatro notas
    for (i = 0; i < numDisciplinas; i++)
    {
        printf("Digite a %d nota: ", i + 1);
        scanf("%f", &estudante.nota[i]);

        // Acumula os valores para calcular a media
        somaNotas += estudante.nota[i];
    }

    // Calculo da media geral
    estudante.media = somaNotas / numDisciplinas;

    // Definicao da situacao conforme o criterio adotado
    if (estudante.media >= 6)
    {
        strcpy(estudante.situacao, "Aprovado");
    }
    else
    {
        strcpy(estudante.situacao, "Reprovado");
    }

    // Exibicao do boletim escolar
    printf("\n====================================\n");
    printf("           BOLETIM ESCOLAR\n");
    printf("====================================\n");

    printf("\nNome:       %s\n", estudante.nome);
    printf("Matricula:  %d\n", estudante.matricula);

    printf("\n------------------------------------\n");
    printf("              NOTAS\n");
    printf("------------------------------------\n");

    // Exibe as notas armazenadas no vetor
    for (i = 0; i < numDisciplinas; i++)
    {
        printf("Disciplina %d: %20.2f\n",
               i + 1, estudante.nota[i]);
    }

    // Exibe a media geral e a situacao do aluno
    printf("------------------------------------\n");
    printf("Media geral: %20.2f\n", estudante.media);
    printf("Situacao:    %20s\n", estudante.situacao);
    printf("====================================\n");

    return 0;
}