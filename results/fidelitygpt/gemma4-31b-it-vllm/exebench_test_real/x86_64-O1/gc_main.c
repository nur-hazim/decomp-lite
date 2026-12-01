void matrix_multiply_3x3(int *input, long matrix_a, long output)
{
  int i;
  int j;
  int k;
  int sum;
  int *a_ptr;

  for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
      sum = 0;
      a_ptr = (int *)(matrix_a + (i * 3 + j) * 4); //fixed I1
      for (k = 0; k < 3; k++) {
        sum = sum + input[i * 3 + k] * ((int *)matrix_a)[j * 3 + k]; //fixed I1, I4
      }
      ((int *)output)[i * 3 + j] = sum; //fixed I1
    }
  }
} //fixed I3, I4, I5
