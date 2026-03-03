
#include <stdio.h>
#include <string.h>

void invertir_cadena(char str[]) {
    int longitud = strlen(str);
    char temp;

    for (int i = 0; i < longitud / 2; i++) {
        temp = str[i];
        str[i] = str[longitud - i - 1];
        str[longitud - i - 1] = temp;
    }
}

int main() {
    char cadena[100];
    printf("Ingrese una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);
    // eliminar el salto de linea al final de la cadena
    cadena[strcspn(cadena, "\n")] = '\0';
    invertir_cadena(cadena);
    printf("Cadena invertida: %s\n", cadena);
    return 0;
}