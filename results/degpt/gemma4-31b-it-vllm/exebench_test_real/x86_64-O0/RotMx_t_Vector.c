void multiply_matrix_column(int *result_col, int *matrix_a, int *matrix_b_col, int modulus)
{
  /* Perform 3x3 matrix multiplication of param_2 and param_3, storing the first column of the result in param_1 */
  result_col[0] = matrix_a[0] * matrix_b_col[0] + matrix_a[1] * matrix_b_col[1] + matrix_a[2] * matrix_b_col[2];
  result_col[1] = matrix_a[3] * matrix_b_col[0] + matrix_a[4] * matrix_b_col[1] + matrix_a[5] * matrix_b_col[2];
  result_col[2] = matrix_a[6] * matrix_b_col[0] + matrix_a[7] * matrix_b_col[1] + matrix_a[8] * matrix_b_col[2];

  /* Apply modulo operation if a valid modulus (param_4) is provided */
  if (modulus >= 1) {
    for (int i = 0; i < 3; i++) {
      result_col[i] %= modulus;
      /* Ensure the result is a positive remainder */
      if (result_col[i] < 0) {
        result_col[i] += modulus;
      }
    }
  }
}
