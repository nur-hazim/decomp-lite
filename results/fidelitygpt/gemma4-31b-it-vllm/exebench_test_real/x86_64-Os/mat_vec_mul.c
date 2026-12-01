void matrix_multiply(char transpose, int rows_a, int cols_a, float *matrix_a, int rows_b, float *matrix_b,
                 int offset_b, float *matrix_res, int offset_res, int cols_b)
{
  float sum;
  int i;
  int j;
  
  if ((transpose == 'n') || (transpose == 't')) {
    if (rows_b == rows_a) {
      rows_a = cols_a;
      cols_a = rows_b;
    }
    if (transpose == 'n') {
      for (i = 0; i < cols_a; i++) {
        sum = 0.0;
        for (j = 0; j < rows_a; j++) {
          sum = sum + matrix_a[i * rows_a + j] * matrix_b[offset_b + j]; //fixed
        }
        matrix_res[offset_res + i] = sum; //fixed
      }
    }
    else {
      for (i = 0; i < cols_a; i++) {
        sum = 0.0;
        for (j = 0; j < rows_a; j++) {
          sum = sum + matrix_a[i + j * cols_a] * matrix_b[offset_b + j]; //fixed
        }
        matrix_res[offset_res + i] = sum; //fixed
      }
    }
  }
} //fixed
