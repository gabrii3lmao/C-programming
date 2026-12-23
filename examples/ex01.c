#include "stdio.h"
#include <stdlib.h>
#include <string.h>

int converterBinario(char binario[]) {
  int decimal = 0;
  int potencia = 0;
  for (int i = strlen(binario) - 1; i >= 0; i--) {
    if (binario[i] == '1') {
      decimal += 1 << potencia;
    }
    potencia += 1;
  }

  return decimal;
}

char *converterDecimal(int decimal) {
  char *string = (char *)malloc(33 * sizeof(char));

  int i = 0;
  while (decimal > 0) {
    int resto = decimal % 2;
    string[i] = resto + '0';
    decimal = decimal / 2;
    i++;
  }
  string[i] = '\0';

  int inicio = 0;
  int fim = i - 1;

  while (inicio < fim) {
    char temp = string[inicio];
    string[inicio] = string[fim];
    string[fim] = temp;

    inicio++;
    fim--;
  }

  return string;
}

char* add(char string1[], char string2[]) {
  int decimal01 = converterBinario(string1);
  int decimal02 = converterBinario(string2);
  int result = decimal01 + decimal02;
  return converterDecimal(result);
}

char* subtract(char string1[], char string2[]) { 
    int decimal01 = converterBinario(string1);
    int decimal02 = converterBinario(string2);
    int result = decimal01 - decimal02;

    return converterDecimal(result);
}

char* multiply(char string1[], char string2[]) { 
    int decimal01 = converterBinario(string1);
    int decimal02 = converterBinario(string2);
    int result = decimal01 * decimal02;

    return converterDecimal(result);
}

int main() {
    char* string1 = "01110111";
    char* string2 = "01010101";

    char* soma = add(string1, string2);
    char* sub = subtract(string1, string2);
    char* mult = multiply(string1, string2);

    printf("Soma = %s\n", soma);
    printf("Subtração = %s\n", sub);
    printf("Multiplicação = %s\n", mult);

    free(soma);
    free(sub);
    free(mult);
    
  return 0;
}
