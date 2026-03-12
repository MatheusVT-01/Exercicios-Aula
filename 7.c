#include <stdio.h>

int main() {
    
    float valor, desconto, novoValor;

    printf("Escreva o valor:");
    scanf("%f", &valor);

    desconto = valor * 15 / 100;

    novoValor = valor - desconto;

    printf("Esse e o valor descontado %.2f", novoValor);
    
    return 0;
    }