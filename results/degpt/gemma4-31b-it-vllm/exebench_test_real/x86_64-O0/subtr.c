/**
 * Calculates the determinant and a product of two 2x2 matrix-like components.
 * 
 * @param param_1 Element a (top-left)
 * @param param_2 Element b (top-right)
 * @param param_3 Element c (bottom-left)
 * @param param_4 Element d (bottom-right)
 * @param param_5 Pointer to store the result of (ad - bc)
 * @param param_6 Pointer to store the result of (bd)
 */
void calculate_matrix_metrics(int a, int b, int c, int d, int *determinant, int *right_col_product)
{
  // Calculate the determinant: (a * d) - (c * b)
  *determinant = a * d - c * b;
  
  // Calculate the product of the right-hand column: (b * d)
  *right_col_product = b * d;
  
  return;
}
