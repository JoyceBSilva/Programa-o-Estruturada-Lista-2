#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100], limpa[100];
    int j = 0;

    printf("Digite uma string: ");
    fgets(str, sizeof(str), stdin);

    for(int i = 0; str[i] != '\0'; i++) {
        if(isalnum(str[i])) {
            limpa[j++] = tolower(str[i]);
        }
    }
    limpa[j] = '\0';

    int tamanho = strlen(limpa);
    int palindromo = 1;

    for(int i = 0; i < tamanho/2; i++) {
        if(limpa[i] != limpa[tamanho-1-i]) {
            palindromo = 0;
            break;
        }
    }

    if(palindromo)
        printf("Palindromo\n");
    else
        printf("Nao palindromo\n");

    return 0;
}