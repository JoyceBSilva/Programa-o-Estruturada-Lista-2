#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int N;
    printf("Quantos pontos deseja informar? ");
    scanf("%d", &N);

    float *x = malloc(N * sizeof(float));
    float *y = malloc(N * sizeof(float));

    for(int i = 0; i < N; i++) {
        printf("Coordenada %d (x y): ", i+1);
        scanf("%f %f", &x[i], &y[i]);
    }

    float **dist = malloc(N * sizeof(float*));
    for(int i = 0; i < N; i++)
        dist[i] = malloc(N * sizeof(float));

    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            dist[i][j] = sqrt(pow(x[j] - x[i], 2) +
                              pow(y[j] - y[i], 2));
        }
    }

    printf("\nMatriz de distancias:\n");
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            printf("%.2f ", dist[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i < N; i++)
        free(dist[i]);

    free(dist);
    free(x);
    free(y);

    return 0;
}