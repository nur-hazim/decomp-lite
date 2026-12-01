void matrix_multiply(char transpose, int rows_a, int cols_a, float *matrix_a, int rows_b, long base_a,
                     int offset_a, long base_b, int offset_b)
{
  float sum;
  int i, j;

  if ((transpose != 'n') && (transpose != 't')) {
    return;
  }

  if (rows_b != rows_a) {
    rows_b = cols_a;
    cols_a = rows_a;
  }

  if (transpose == 'n') {
    if (0 < rows_b) {
      for (i = 0; i < rows_b; i++) {
        sum = 0.0;
        for (j = 0; j < cols_a; j++) {
          sum = sum + matrix_a[i * cols_a + j] * ((float *)base_a)[offset_a + j]; //fixed
        }
        ((float *)base_b)[offset_b + i] = sum; //fixed
      }
      return;
    }
  }
  else if (0 < rows_b) {
    for (i = 0; i < rows_b; i++) {
      sum = 0.0;
      for (j = 0; j < cols_a; j++) {
        sum = sum + matrix_a[j * rows_b + i] * ((float *)base_a)[offset_a + j]; //fixed
      }
      ((float *)base_b)[offset_b + i] = sum; //fixed
    }
  }
} //fixed
