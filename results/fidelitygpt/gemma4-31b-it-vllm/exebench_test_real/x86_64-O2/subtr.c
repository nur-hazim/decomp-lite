void calculate_determinant_and_product(int a, int b, int c, int d, int *result_det, int *result_prod)
{
  *result_det = a * d - c * b;
  *result_prod = d * b;
} //fixed
