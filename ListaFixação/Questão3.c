#include <stdio.h>

#define N 3

typedef struct {
    int matricula;
    char nome[50];
    float nota;
} Aluno;

void listarAlunos(Aluno alunos[], int n) {
    for(int i = 0; i < n; i++) {
        printf("\nMatricula: %d", alunos[i].matricula);
        printf("\nNome: %s", alunos[i].nome);
        printf("\nNota: %.2f\n", alunos[i].nota);
    }
}

int main() {
    Aluno alunos[N];

    for(int i = 0; i < N; i++) {
        printf("\nAluno %d\n", i+1);
        scanf("%d", &alunos[i].matricula);
        scanf("%s", alunos[i].nome);
        scanf("%f", &alunos[i].nota);
    }

    listarAlunos(alunos, N);

    int posMaior = 0;
    for(int i = 1; i < N; i++) {
        if(alunos[i].nota > alunos[posMaior].nota)
            posMaior = i;
    }

    printf("\nAluno com maior nota: %s\n", alunos[posMaior].nome);

    return 0;
}