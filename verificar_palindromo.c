#include <stdio.h>

int es_palindromo(int numero) {
    int original = numero;
    int invertido = 0;

    while (numero > 0) {
        int digito = numero % 10;
        invertido = invertido * 10 + digito;
        numero /= 10;
    }

    return original == invertido;
}

int main() {
    int numero;
    printf("Ingrese un numero: ");
    scanf("%d", &numero);
    if (es_palindromo(numero)) {
        printf("%d es un numero palindromo.\n", numero);
    }else {
        printf("%d no es un numero palindromo.\n", numero);
    }
    return 0;
}