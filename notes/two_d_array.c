#include <stdio.h>

void read_matrix(int mat[5][5], int);
void display_matrix(int mat[5][5], int);

int main() {
  //   int vector_array[2][3] = {{1, 2, 3}, {4, 5, 6}};
  //
  //   for (int i = 0; i < 2; i++) {
  //     for (int j = 0; j < 3; j++) {
  //       printf("vecto_array[%d][%d] = %d\t", i, j, vector_array[i][j]);
  //     }
  //     printf("\n");
  //   }
  //
  int row;
  int mat[5][5];
  printf("\nEnter the number of rows and columns of the matrix: ");
  scanf("%d", &row);
  read_matrix(mat, row);
  display_matrix(mat, row);

  printf("\n");
  return 0;
}

void read_matrix(int mat[5][5], int r) {
  for (int i = 0; i < r; i++) {
    for (int j = 0; j < r; j++) {
      if (i == j)
        mat[i][j] = 0;
      else if (i > j)
        mat[i][j] = -1;
      else
        mat[i][j] = 1;
    }
  }
}

void display_matrix(int mat[5][5], int r) {
  for (int i = 0; i < r; i++) {
    printf("\n");
    for (int j = 0; j < r; j++) {
      printf("%d\t", mat[i][j]);
    }
  }
}
