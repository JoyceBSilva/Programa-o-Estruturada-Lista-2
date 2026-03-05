#include <stdio.h>
#define N 5

int main() {
    int v[N];
    int i;

    printf("Digite %d numeros inteiros:\n", N);

    for(i = 0; i < N; i++) {
        scanf("%d", &v[i]);
    }

    int menor = v[0], maior = v[0];
    int posMenor = 0, posMaior = 0;

    for(i = 1; i < N; i++) {
        if(v[i] < menor) {
            menor = v[i];
            posMenor = i;
        }
        if(v[i] > maior) {
            maior = v[i];
            posMaior = i;
        }
    }

    float media = (menor + maior) / 2.0;

    printf("\nMenor: %d (posicao %d)\n", menor, posMenor);
    printf("Maior: %d (posicao %d)\n", maior, posMaior);
    printf("Media entre menor e maior: %.2f\n", media);

    return 0;
}