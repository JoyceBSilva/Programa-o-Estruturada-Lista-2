#include <stdio.h>
#include <stdlib.h>

typedef enum {
    ALIMENTO,
    BEBIDA,
    LIMPEZA
} Categoria;

typedef struct {
    int codigo;
    char nome[50];
    Categoria categoria;
    float preco;
} Produto;

void listarPorCategoria(Produto produtos[], int n, Categoria cat) {
    for(int i = 0; i < n; i++) {
        if(produtos[i].categoria == cat) {
            printf("Codigo: %d | Nome: %s | Preco: %.2f\n",
                   produtos[i].codigo,
                   produtos[i].nome,
                   produtos[i].preco);
        }
    }
}

int main() {
    int N;
    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &N);

    Produto *produtos = malloc(N * sizeof(Produto));

    for(int i = 0; i < N; i++) {
        printf("\nProduto %d\n", i+1);
        printf("Codigo: ");
        scanf("%d", &produtos[i].codigo);

        printf("Nome: ");
        scanf("%s", produtos[i].nome);

        printf("Categoria (0-ALIMENTO, 1-BEBIDA, 2-LIMPEZA): ");
        scanf("%d", (int*)&produtos[i].categoria);

        printf("Preco: ");
        scanf("%f", &produtos[i].preco);
    }

    printf("\n--- ALIMENTOS ---\n");
    listarPorCategoria(produtos, N, ALIMENTO);

    printf("\n--- BEBIDAS ---\n");
    listarPorCategoria(produtos, N, BEBIDA);

    printf("\n--- LIMPEZA ---\n");
    listarPorCategoria(produtos, N, LIMPEZA);

    float total = 0;
    for(int i = 0; i < N; i++)
        total += produtos[i].preco;

    printf("\nValor total dos produtos: %.2f\n", total);

    free(produtos);
    return 0;
}