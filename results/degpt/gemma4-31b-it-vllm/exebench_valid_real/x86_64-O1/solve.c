void solve_2x2_system(double *matrix, double *constants, double *solution)
{
  // Calculate the determinant of a 2x2 matrix (param_1)
  double determinant = matrix[0] * matrix[3] - matrix[2] * matrix[1];

  // Solve for the first element of the result vector using Cramer's rule
  *solution = (matrix[3] * constants[0] - matrix[1] * constants[1]) / determinant;
  
  // Solve for the second element of the result vector using Cramer's rule
  solution[1] = (matrix[0] * constants[1] - matrix[2] * constants[0]) / determinant;
}
