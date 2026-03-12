#include <stdio.h>

int main() {
    
    int a, b, c;

    printf("Escreva um numero:");
    scanf("%d", &a);
    
    printf("Escreva um numero:");
    scanf("%d", &b);

    printf("Escreva um numero:");
    scanf("%d", &c);
    
    float media = (a + b + c) / 3.0;
    
    printf("Essa eh sua media %.2f", media);

    return 0;
    }