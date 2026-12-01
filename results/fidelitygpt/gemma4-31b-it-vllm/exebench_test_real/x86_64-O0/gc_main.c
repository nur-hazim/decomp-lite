void matrix_multiply(int *matrix_a, int *matrix_b, int *result)
{
  int i;
  int j;
  int k;
  int sum;
  
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
      sum = 0;
      for (k = 0; k < 3; k++) {
        sum = sum + matrix_b[j + k * 3] * matrix_a[k + i * 3]; //fixed
      }
      result[j + i * 3] = sum; //fixed
    }
  }
} //fixed
