void calculate_determinant_and_product(int a, int b, int c, int d, int *determinant, int *product)
{
  *determinant = a * d - c * b;
  *product = d * b;
} //fixed
