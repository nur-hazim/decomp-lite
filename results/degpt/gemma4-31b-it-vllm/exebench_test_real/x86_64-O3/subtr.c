void calculate_matrix_properties(int a, int b, int c, int d, int *determinant, int *secondary_diagonal_product)
{
  // Calculate the determinant of a 2x2 matrix: (a*d - b*c)
  *determinant = a * d - c * b;
  
  // Calculate the product of the secondary diagonal elements
  *secondary_diagonal_product = d * b;
}
