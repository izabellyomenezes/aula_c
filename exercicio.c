#include<stdio.h>

int main() {
    int var1;
    int var2;

    printf("Digite um numero inteiro: ");
    scanf("%d", &var1);
    printf("Digite outro numero inteiro: ");
    scanf("%d", &var2);

    int resultado = var1 * var2;

    printf("Seu resultado foi %d", resultado);
}