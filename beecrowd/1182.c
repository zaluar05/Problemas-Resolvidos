#include <stdio.h>
#include <stdlib.h>

float leitura(float **m, int n, int coluna) {
  float sum = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      scanf(" %f", &m[i][j]);
      if (j == coluna) {
        sum += m[i][j];
      }
    }
  }
  return sum;
}

int main() {
  char c;
  int coluna;
  scanf(" %d", &coluna);
  scanf(" %c", &c);
  int n = 12;

  float **matriz = (float **)malloc(n * sizeof(float *));
  for (int i = 0; i < n; i++) {
    matriz[i] = (float *)malloc(n * sizeof(float));
  };

  float sum = leitura(matriz, n, coluna);
  c == 'S' ? printf("%.1f\n", sum) : printf("%.1f\n", sum / 12.0);
  for (int i = 0; i < n; i++) {
    free(matriz[i]);
  };
  free(matriz);
}
