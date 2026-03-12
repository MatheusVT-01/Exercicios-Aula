#include <stdio.h>

int main() {
    
    float salary, newSalary;

    printf("Digite seu salario: ");
    scanf("%f", &salary);

    newSalary = salary + (salary * 0.1);

    printf("Esse eh seu salario ajustado %.2f", newSalary);
    
    return 0;
    }