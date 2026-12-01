void matrix_multiply(double *matrix_a, double *matrix_b, double *result) //fixed
{
  int i; //fixed
  int j; //fixed
  int k; //fixed
  double sum; //fixed
  
  for (i = 0; i < 4; i++) { //fixed
    for (j = 0; j < 4; j++) { //fixed
      sum = 0.0; //fixed
      for (k = 0; k < 4; k++) { //fixed
        sum += matrix_a[i * 4 + k] * matrix_b[k * 4 + j]; //fixed
      }
      result[i * 4 + j] = sum; //fixed
    }
  }
} //fixed
