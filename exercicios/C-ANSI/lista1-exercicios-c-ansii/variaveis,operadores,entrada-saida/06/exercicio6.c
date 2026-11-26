#include <stdio.h>

int main()
{
    int entrada, segundos, minutos, horas, dias;

    puts("Insira um numero de segundos para fazer a conversão para dias, horas, minutos e segundos.");
    scanf("%d", &entrada);

    minutos = entrada/60;
    segundos = entrada%60;

    horas = minutos/60;
    minutos = minutos%60;

    dias = horas/24;
    horas = horas%24;

    printf("%d segundos e equivale a %d dias, %d horas, %d minutos e %d segundos.\n", entrada, dias, horas, minutos, segundos);

    return 0;
}