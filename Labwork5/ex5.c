#include <math.h>
#include <stdio.h>

#define MAX 10
void print_matrix(double mat[MAX][MAX], int n) {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++)
      printf("%10.4f ", mat[i][j]);
    printf("\n");
  }
}

void print_int_matrkx(int mat[MAX][MAX], int n) {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++)
      printf("%d ", mat[i][j]);
    printf("\n");
  }
}

void get_minor(double mat[MAX][MAX], double minor[MAX][MAX], int n, int ex_row, int ex_col) {
  int r = 0, c = 0;

  for (int i = 0; i < n; i++) {
    if (i == ex_row)
      continue;

    c = 0;
    for (int j = 0; j < n; j++) {
      if (j == ex_col)
        continue;
      minor[r][c] = mat[i][j];
      c++;
    }
    r++;
  }
}

double determinant(double mat[MAX][MAX], int n) {
  if (n == 1)
    return mat[0][0];
  if (n == 2)
    return mat[0][0] * mat[1][1] - mat[0][1] * mat[1][0];

  double det = 0, minor[MAX][MAX];
  int sign = 1;
  for (int f = 0; f < n; f++) {
    get_minor(mat, minor, n, 0, f);
    det += sign * mat[0][f] * determinant(minor, n - 1);
    sign = -sign;
  }
  return det;
}

void transpose(double src[MAX][MAX], double dst[MAX][MAX], int n) {
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++)
      dst[j][i] = src[i][j];
}

void cofactor(double mat[MAX][MAX], double cof[MAX][MAX], int n) {
  double minor[MAX][MAX];
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++) {
      get_minor(mat, minor, n, i, j);
      cof[i][j] = pow(-1, i + j) * determinant(minor, n - 1);
    }
}

int main() {
  int n, i, j;
  double A[MAX][MAX];

  printf("Enter matrix size (Max: %d): ", MAX);
  scanf("%d", &n);

  if (n < 1 || n > MAX) {
    printf("Invalid size");
    return 1;
  }

  printf("Enter matrix %dx%d: ", n, n);
  int sum = 0;
  for (i = 0; i < n; i++)
    for (j = 0; j < n; j++) {
      scanf("%lf", &A[i][j]);
      sum += (int)(A[i][j]);
    }

  printf("Matrix A\n");
  print_matrix(A, n);

  printf("Sum of all elements: %d\n", sum);

  printf("Transpose matrix:\n");

  double T[MAX][MAX];
  transpose(A, T, n);
  print_matrix(T, n);

  double det = determinant(A, n);
  printf("\nDeterminant: %.4lf\n", det);

  if (fabs(det) < 1e-9) {
    printf("\nInverse: Not possible (matrix is singular)");
  } else {
    // inv(A) = adj(A) / det(A)
    double cof[MAX][MAX], adj[MAX][MAX], inv[MAX][MAX];

    cofactor(A, cof, n);
    transpose(cof, adj, n);

    for (int i = 0; i < n; i++)
      for (int j = 0; j < n; j++)
        inv[i][j] = adj[i][j] / det;

    printf("\nInverse matrix: \n");
    print_matrix(inv, n);
  }

  return 0;
}
