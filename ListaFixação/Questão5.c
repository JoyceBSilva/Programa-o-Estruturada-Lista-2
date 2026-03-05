#include <stdio.h>

typedef enum {APROVADO, REPROVADO} Situacao;

typedef struct {
    char nome[50];
    float nota;
    Situacao situacao;
} Aluno;

float mediaTurma(Aluno alunos[], int n) {
    float soma = 0;
    for(int i = 0; i < n; i++)
        soma += alunos[i].nota;
    return soma / n;
}

int main() {
    int N;
    scanf("%d", &N);

    Aluno alunos[N];
    int aprovados = 0;

    for(int i = 0; i < N; i++) {
        scanf("%s", alunos[i].nome);
        scanf("%f", &alunos[i].nota);

        if(alunos[i].nota >= 6) {
            alunos[i].situacao = APROVADO;
            aprovados++;
        } else {
            alunos[i].situacao = REPROVADO;
        }
    }

    float media = mediaTurma(alunos, N);

    printf("Percentual aprovados: %.2f%%\n", (aprovados*100.0)/N);
    printf("Percentual reprovados: %.2f%%\n", ((N-aprovados)*100.0)/N);
    printf("Media da turma: %.2f\n", media);

    return 0;
}