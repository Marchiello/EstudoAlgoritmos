**Enunciado:** Leia um número de segundos (ex.: 3725) e mostre quantas horas, minutos e segundos isso representa (1h 2min 5s).

* OBS: A partir desse exercicio, serei menos detalhista em relação à como importar o `stdio.h`, motivo da função `main` ser `int`, explicar como estou usando `scanf()`, entre outros. Se desejar ver esses detalhes com mais descrição, observe os exercicios anteriores.

* Código:

````c

#include <stdio.h>

int main()
{
    int entrada, segundos, minutos, horas, dias;

    puts("Insira um numero de segundos para fazer a conversão para dias, horas, minutos e segundos.");
    
    scanf("%d", &entrada);

    minutos = entrada/60; // Calculo os minutos.

    segundos = entrada%60; // Salvo o resto da divisão para obter os segundos que não foram convertidos.

    horas = minutos/60;
    minutos = minutos%60; // Repito o processo descrito acima com as outras unidades de medida de tempo.

    dias = horas/24;
    horas = horas%24;

    printf("%d segundos e equivale a %d dias, %d horas, %d minutos e %d segundos.\n", entrada, dias, horas, minutos, segundos);

    return 0;
}

````

- Utilizei uma estratégia "em esteira", onde pego o valor da entrada do usuário e faço os calculos enquanto armazeno os resultados nas outras variáveis. A estratégia é:
    - Utilizar o operador `/` para obter o quociente da divisão, pegando o inteiro exato do calculo.

    - Utilizar o operador `%` para obter o resto da divisão, obtendo o que restou no calculo do quociente/inteiros.

        - Utilizo a seguinte operação para atualizar o valor após a conversão. Calculo o tempo numa métrica superior e, após obter o resultado do quociente/inteiro, armazeno o resto na variável que originalmente guardava o numero *completo sem conversão*.
            - `  horas = minutos/60; // Obti o valor em horas`

            - `minutos = minutos%60; Calculo o resto do calculo e atualizo o valor em minutos, ja que o equivalente inteiro em horas ja foi calculado e armazenado.`

---
---

- Tenho o costume de usar LLMs para validar minha solução e me mostrar alternativas mais elegantes e/ou funcionais. Nisso, recebi a seguinte solução:

````c

#include <stdio.h>

int main()
{
    int total_segundos;

    puts("Insira um numero de segundos:");
    scanf("%d", &total_segundos);

    int dias = total_segundos / 86400;            // 24 * 3600
    int horas = (total_segundos % 86400) / 3600;  // o que sobrou dos dias, em horas
    int minutos = (total_segundos % 3600) / 60;   // o que sobrou das horas, em minutos
    int segundos = total_segundos % 60;           // o que sobrou dos minutos, em segundos

    printf("%d segundos equivalem a %d dias, %d horas, %d minutos e %d segundos.\n",
           total_segundos, dias, horas, minutos, segundos);

    return 0;
}

````

O interessante dessa solução é que ela faz os calculos utilizando a quantidade em segundos de cada unidade de medida ( 1 min = 60 segundos, 1h = 3600 segundos, ... ). Uma solução semelhante à minha mas que ja usa os valores convertidos diretamente para obter os resultados desejados. 



 
