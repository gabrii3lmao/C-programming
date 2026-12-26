// In a small company there are five salesmen. Each salesman is supposed to sell
// three products. Write a program using a 2D array to print (i) the total sales
// by each salesman and (ii) total sales of each item.

#include <stdio.h>

int main() {
  int salesman[5][3] = {0};

  for (int i = 0; i < 5; i++) {
    printf("Salesman %d (3 products): ", i + 1);
    for (int j = 0; j < 3; j++) {
      scanf("%d", &salesman[i][j]);
    }
    printf("\n");
  }

  for (int i = 0; i < 5; i++) {
    int sum_salesman = 0;
    for (int j = 0; j < 3; j++) {
      sum_salesman += salesman[i][j];
    }

    printf("\ntotal salesman %d = %d", i + 1, sum_salesman);
  }

  for (int i = 0; i < 3; i++) {
    int sum_item = 0;
    for (int j = 0; j < 5; j++) {
      sum_item += salesman[j][i];
    }
    printf("\ntotal product %d = %d", i + 1, sum_item);
  }

  printf("\n");

  return 0;
}
