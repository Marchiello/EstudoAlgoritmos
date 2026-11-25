#include <stdio.h>

int main()
{
    double valor, cotacao;

    puts("Insira um valor em reais e a cotação do dólar atual, com um espaço entre os valores:");
    scanf("%lf %lf", &valor, &cotacao);

    printf("O valor convertido é de $%.2f dolar(es).\n", (valor/cotacao));

    return 0;
}