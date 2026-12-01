void matrix_multiply_3x3(int *matrix_a, int *matrix_b, int *result)
{
  result[0] = matrix_a[2] * matrix_b[6] + matrix_a[0] * matrix_b[0] + matrix_a[1] * matrix_b[3]; //fixed
  result[1] = matrix_a[2] * matrix_b[7] + matrix_a[1] * matrix_b[4] + matrix_a[0] * matrix_b[1]; //fixed
  result[2] = matrix_a[2] * matrix_b[8] + matrix_a[1] * matrix_b[5] + matrix_a[0] * matrix_b[2]; //fixed
  result[3] = matrix_a[5] * matrix_b[6] + matrix_a[3] * matrix_b[0] + matrix_a[4] * matrix_b[3]; //fixed
  result[4] = matrix_a[5] * matrix_b[7] + matrix_a[3] * matrix_b[1] + matrix_a[4] * matrix_b[4]; //fixed
  result[5] = matrix_a[5] * matrix_b[8] + matrix_a[3] * matrix_b[2] + matrix_a[4] * matrix_b[5]; //fixed
  result[6] = matrix_a[8] * matrix_b[6] + matrix_a[6] * matrix_b[0] + matrix_a[7] * matrix_b[3]; //fixed
  result[7] = matrix_a[8] * matrix_b[7] + matrix_a[6] * matrix_b[1] + matrix_a[7] * matrix_b[4]; //fixed
  result[8] = matrix_a[8] * matrix_b[8] + matrix_a[6] * matrix_b[2] + matrix_a[7] * matrix_b[5]; //fixed
} //fixed
