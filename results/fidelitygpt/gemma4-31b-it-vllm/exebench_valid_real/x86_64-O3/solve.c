void calculate_matrix_division(double *matrix_a, double *matrix_b, double *result)
{
  double determinant;
  double adjugate[2];
  double divisor[2];
  
  determinant = matrix_a[3] * matrix_a[0] - matrix_a[1] * matrix_a[2];
  adjugate[0] = matrix_a[3] * matrix_b[0] - matrix_b[1] * matrix_a[1]; //fixed I1
  adjugate[1] = matrix_a[0] * matrix_b[1] - matrix_b[0] * matrix_a[2]; //fixed I1
  divisor[0] = determinant; //fixed I1
  divisor[1] = determinant; //fixed I1
  
  result[0] = adjugate[0] / divisor[0]; //fixed I6
  result[1] = adjugate[1] / divisor[1]; //fixed I6
  return; //fixed I5
}
