#include <stdio.h>
#include <stdlib.h>

int main() {
  char c;
  scanf(" %c", &c);
  float **mat = (float **)malloc(12 * sizeof(float *));
  for (int i = 0; i < 12; i++) {
    mat[i] = (float *)malloc(12 * sizeof(float));
  }
  float sum = 0.0f;
  for (int i = 0; i < 12; i++) {
    for (int j = 0; j < 12; j++) {
      scanf(" %f", &mat[i][j]);
      if (j > i) {
        sum += mat[i][j];
      }
    }
  }
  c == 'S' ? printf("%.1f\n", sum) : printf("%.1f\n", sum / 66.0f);
  for (int i = 0; i < 12; i++) {
    free(mat[i]);
  }
  free(mat);
}
