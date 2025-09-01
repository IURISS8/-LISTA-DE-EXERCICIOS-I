#include <stdio.h>
#include <stdlib.h>   

int main() {
    int secreto, palpite;

    secreto = rand() % 100 + 1;

    printf("Tente adivinhar o numero secreto entre 1 e 100!\n");
    printf("Digite seu palpite: ");
    scanf("%d", &palpite);

    if (palpite == secreto) {
        printf("Parabens, voce acertou!\n");
    } else if (palpite > secreto) {
        printf("Muito alto, tente um numero menor!\n");
    } else {
        printf("Muito baixo, tente um numero maior!\n");
    }

    return 0;
}