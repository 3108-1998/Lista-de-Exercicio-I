#include <stdio.h>

int main() {
    int valor, original;
    int cem, cinquenta, vinte, dez, cinco, dois;

	    printf("Digite o valor a ser sacado: ");
    scanf("%d", &valor);
    original = valor; 

    if (valor < 2 || valor == 3 || valor == 1) {
        printf("Erro: Não é possível sacar esse valor com as cédulas disponíveis.\n");
        return 1;
    }

    cem = valor / 100;
    valor %= 100;

    cinquenta = valor / 50;
    valor %= 50;

    vinte = valor / 20;
    valor %= 20;

    dez = valor / 10;
    valor %= 10;

    cinco = valor / 5;
    valor %= 5;

    dois = valor / 2;
    valor %= 2;

    if (valor != 0) {
        printf("Erro: Não é possível sacar esse valor com as cédulas disponíveis.\n");
        return 1;
    }

    printf("Para o valor de R$%d, as cédulas entregues são:\n", original);
    if (cem > 0)       printf("%d cédula(s) de R$100\n", cem);
    if (cinquenta > 0) printf("%d cédula(s) de R$50\n", cinquenta);
    if (vinte > 0)     printf("%d cédula(s) de R$20\n", vinte);
    if (dez > 0)       printf("%d cédula(s) de R$10\n", dez);
    if (cinco > 0)     printf("%d cédula(s) de R$5\n", cinco);
    if (dois > 0)      printf("%d cédula(s) de R$2\n", dois);

    return 0;
}
