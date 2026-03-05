#include <stdio.h>

typedef enum {
    APROVADO,
    RECUPERACAO,
    REPROVADO
} Situacao;

Situacao classificar(float nota) {
    if(nota >= 8.0) return APROVADO;
    if(nota >= 6.0) return RECUPERACAO;
    return REPROVADO;
}

int main() {
    int opcao;
    float nota;

    do {
        printf("\n1 - Inserir nota\n0 - Sair\n");
        scanf("%d", &opcao);

        if(opcao == 1) {
            scanf("%f", &nota);
            Situacao s = classificar(nota);

            switch(s) {
                case APROVADO: printf("APROVADO\n"); break;
                case RECUPERACAO: printf("RECUPERACAO\n"); break;
                case REPROVADO: printf("REPROVADO\n"); break;
            }
        }

    } while(opcao != 0);

    return 0;
}