#include <stdio.h>

float calcularMedia(float n1, float n2, float n3)
{
    return (n1 + n2 + n3) / 3.0;
}

int main()
{
    char nome[5][50];
    float nota1[5], nota2[5], nota3[5];
    float media[5];

    int quantidade;
    int i;
    int maiorIndice = 0;

    printf("Quantos alunos deseja cadastrar? (1 a 5): ");
    scanf("%d", &quantidade);

    while (quantidade < 1 || quantidade > 5)
    {
        printf("Quantidade invalida. Digite um numero entre 1 e 5: ");
        scanf("%d", &quantidade);
    }

    for (i = 0; i < quantidade; i++)
    {
        printf("\nAluno %d\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", nome[i]);

        printf("Nota 1: ");
        scanf("%f", &nota1[i]);

        printf("Nota 2: ");
        scanf("%f", &nota2[i]);

        printf("Nota 3: ");
        scanf("%f", &nota3[i]);

        media[i] = calcularMedia(nota1[i], nota2[i], nota3[i]);

        if (media[i] > media[maiorIndice])
        {
            maiorIndice = i;
        }
    }

    printf("\n===============================================================\n");
    printf("%-20s %-6s %-6s %-6s %-8s %-12s\n",
           "ALUNO", "N1", "N2", "N3", "MEDIA", "SITUACAO");
    printf("===============================================================\n");

    for (i = 0; i < quantidade; i++)
    {
        printf("%-20s %-6.1f %-6.1f %-6.1f %-8.1f ",
               nome[i],
               nota1[i],
               nota2[i],
               nota3[i],
               media[i]);

        if (media[i] >= 7)
        {
            printf("Aprovado\n");
        }
        else
        {
            printf("Reprovado\n");
        }
    }

    printf("\nAluno com maior media: %s (%.1f)\n",
           nome[maiorIndice],
           media[maiorIndice]);

    return 0;
}