#include <stdio.h>

int main() {
    
    float altura, peso, imc;

    printf("Escreva sua altura:");
    scanf("%f", &altura);

    printf("Escreva seu peso:");
    scanf("%f", &peso);

    imc = peso / (altura * altura);

    printf("Esse eh seu imc: %.4f", imc);
    
    return 0;
    }