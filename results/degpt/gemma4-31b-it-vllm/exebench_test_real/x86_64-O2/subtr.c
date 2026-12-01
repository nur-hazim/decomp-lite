void calculate_matrix_properties(int matrix_a11, int matrix_a12, int matrix_a21, int matrix_a22, int *determinant, int *secondary_diagonal_product)
{
  // Calculate the determinant of a 2x2 matrix: (a*d - b*c)
  *determinant = matrix_a11 * matrix_a22 - matrix_a21 * matrix_a12;
  
  // Calculate the product of the secondary diagonal elements
  *secondary_diagonal_product = matrix_a22 * matrix_a12;
}
