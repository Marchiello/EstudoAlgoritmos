**Enunciado**: Leia um valor em reais e a cotação do dólar. Mostre o valor convertido.

* Código:

````c

#include <stdio.h>

int main()
{
    double valor, cotacao;

    puts("Insira um valor em reais e a cotação do dólar atual, com um espaço entre os valores:");
    scanf("%lf %lf", &valor, &cotacao);

    printf("O valor convertido é de $%.2f dolar(es).\n", (valor/cotacao));

    return 0;
}

````

1º: Importo a biblioteca padrão de entrada e saída(`stdio.h`).

2º: Declaro a função `main`, função essa que é sempre executada pelo programa, com o tipo *inteiro* para seguir o padrão de retornar o valor `0` quando o código for executado sem nenhum erro.

3º: Declaro as variaveis `valor` e `cotacao`, ambas do tipo `double` para armazenar os valores exigidos no enunciado.
* O tipo `double` é ideal para esse caso pois tem uma dupla precisão, o que evita arredondamentos desnecessários em divisões e da um valor mais correto na conversão. O tipo `double` tem uma precisão de 15 à 17 digitos, enquanto o `float` tem uma precisão de 6 à 7 digitos.
    * O `double` ocupa mais espaços na memória, mas é um preço muito pequeno e mínimo para uma precisão e benefício tão grandes.

4º: Chamo a função `puts()` para dar instruções ao usuário de como usar o programa.

5º: Chamo a função `scanf()` para permitir a entrada de valores por parte do usuário. Especifico com `"%lf %lf"` que espero duas entradas do tipo `long float`, especificador utilizado para valores do tipo `double` e, em seguida, utilizo os operadores de endereço de memória `&valor`e `&cotacao` para especificar que os valores inseridos pelo usuário devem ser salvos nos respectivos endereços de memória dessas variáveis.

6º: Chamo a função `printf()` para retornar o valor convertido ao usuário. Uso o especificador de formato `"%.2f"` para indicar que vou imprimir um valor de ponto flutuante com 2 casas decimais.
* Em seguida, ja indico o valor que deverá ser impresso fazendo a conversão com a fórmula `valor/cotacao`.

7º: Retorno o valor `0` para indicar que o código foi executado sem nenhum erro.

