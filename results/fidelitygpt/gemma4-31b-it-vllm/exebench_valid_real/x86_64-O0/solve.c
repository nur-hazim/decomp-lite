void calculate_inverse_matrix(double *matrix, double *vector, double *result)
{
  double determinant;
  double a = matrix[0];
  double b = matrix[1];
  double c = matrix[2];
  double d = matrix[3];
  double v1 = vector[0];
  double v2 = vector[1];

  determinant = d * a - b * c;
  result[0] = (d * v1 - b * v2) / determinant;
  result[1] = (v2 * a - v1 * c) / determinant;
} //fixed
