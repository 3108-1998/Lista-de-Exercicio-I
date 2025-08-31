#include <stdio.h>

int main() {
    float n1, n2, n3;


    printf("Digite os três lados do triângulo:\n");
    scanf("%f %f %f", &n1, &n2, &n3);

    if ((n1 + n2 > n3) && (n1 + n3 > n2) && (n2 + n3 > n1)) {
        if (n1 == n2 && n2 == n3) {
            printf("Triângulo Equilátero\n");
        } else if (n1 == n2 || n1 == n3 || n2 == n3) {
            printf("Triângulo Isósceles\n");
        } else {
            printf("Triângulo Escaleno\n");
        }
    } else {
        printf("Os valores não formam um triângulo válido.\n");
    }

    return 0;
}
