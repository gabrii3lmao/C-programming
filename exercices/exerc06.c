// Write a program to calculate simple interest and
// compound interest.

#include <math.h>
#include <stdio.h>

double jurosSimples(double montante, float taxa, int tempo) {
  return montante + (montante * (taxa / 100) * tempo);
}

double jurosCompostos(double montante, float taxa, int tempo) {
  double porcent = (1 + (taxa / 100));
  return montante * pow(porcent, tempo);
}

int main() {
  double result = jurosSimples(500.00, 2, 24);
  double result2 = jurosCompostos(500.00, 2, 24);

  printf("Resultado Juros Simples = %.2f\n", result);
  printf("Resultado Juros Compostos = %.2f\n", result2);

  return 0;
}
