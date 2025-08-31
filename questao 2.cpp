#include <stdio.h>

int main() {
    float peso, altura, imc;

    printf("Digite o peso (em kg): ");
    scanf("%f", &peso);

    printf("Digite a altura (em metros): ");
    scanf("%f", &altura);

    if (altura <= 0) {
        printf("Altura inválida!\n");
        return 1;
    }

    imc = peso / (altura * altura);

    printf("IMC: %.2f\n", imc);

    if (imc < 18.5) {
        printf("Categoria: Abaixo do peso\n");
    } else if (imc < 25.0) {
        printf("Categoria: Peso normal\n");
    } else if (imc < 30.0) {
        printf("Categoria: Sobrepeso\n");
    } else if (imc < 35.0) {
        printf("Categoria: Obesidade grau I\n");
    } else if (imc < 40.0) {
        printf("Categoria: Obesidade grau II\n");
    } else {
        printf("Categoria: Obesidade grau III\n");
    }

    return 0;
}
