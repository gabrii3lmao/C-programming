#include <stdio.h>

void functInt(int y) {
  ++y;
  printf("Valor dentro da funcao: ");
  printf("%d\n", y);
}

void functPonter(int *py) {
  ++(*py);
}

int main() {
  int x = 5;
  printf("Valor inicial de X: ");
  printf("%d\n", x);
  functInt(x);
  printf("Valor apos a funcao que muda o valor de X: ");
  printf("%d\n", x);
  functPonter(&x);
  printf("Valor apos a chamada da funcao que muda o ponteiro: ");
  printf("%d\n", x);
  
  return 0;
}
