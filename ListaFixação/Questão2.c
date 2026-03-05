#include <stdio.h>

int main() {
    int mat[4][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 1, 2, 3},
        {4, 5, 6, 7}
    };

    int somaPrincipal = 0;
    int somaSecundaria = 0;

    for(int i = 0; i < 4; i++) {
        somaPrincipal += mat[i][i];
        somaSecundaria += mat[i][3 - i];
    }

    printf("Soma diagonal principal: %d\n", somaPrincipal);
    printf("Soma diagonal secundaria: %d\n", somaSecundaria);

    if(somaPrincipal == somaSecundaria)
        printf("As somas sao IGUAIS\n");
    else
        printf("As somas sao DIFERENTES\n");

    return 0;
}