void matrix_multiply(double *matrix_a, double *matrix_b, double *result)
{
  int i;
  int j;
  int k;
  double sum;
  
  for (i = 0; i < 64; i++) {
    for (j = 0; j < 64; j++) {
      sum = 0.0;
      for (k = 0; k < 64; k++) {
        sum = sum + matrix_b[j + k * 64] * matrix_a[k + i * 64]; //fixed
      }
      result[j + i * 64] = sum; //fixed
    }
  }
} //fixed
