#include <stdio.h>
#include <string.h>

int main() {
    char p1[50], p2[50], maior[50];

    printf("Digite a primeira palavra: ");
    scanf("%s", p1);

    printf("Digite a segunda palavra: ");
    scanf("%s", p2);

    if(strlen(p1) > strlen(p2))
        strcpy(maior, p1);
    else
        strcpy(maior, p2);

    printf("Maior palavra: %s\n", maior);

    return 0;
}