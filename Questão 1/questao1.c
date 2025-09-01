#include <stdio.h>

int main() {
    float a, b, c;

    printf("Digite os tres lados do triangulo: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a < b + c && b < a + c && c < a + b) {
        printf("Forma um triangulo!\n");

        if (a == b && b == c) {
            printf("Triangulo Equilatero.\n");
        } else if (a == b || b == c || a == c) {
            printf("Triangulo Isosceles.\n");
        } else {
            printf("Triangulo Escaleno.\n");
        }

    } else {
        printf("Os valores informados nao formam um triangulo.\n");
    }

    return 0;
}