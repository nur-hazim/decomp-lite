void scale_diagonal_groups(float scale_factor_1, float scale_factor_2, float scale_factor_3, float *diagonal_elements)
{
  // Scale the first diagonal group (indices 0, 1, 2) by param_1
  diagonal_elements[0] *= scale_factor_1;
  diagonal_elements[1] *= scale_factor_1;
  diagonal_elements[2] *= scale_factor_1;

  // Scale the second diagonal group (indices 4, 5, 6) by param_2
  diagonal_elements[4] *= scale_factor_2;
  diagonal_elements[5] *= scale_factor_2;
  diagonal_elements[6] *= scale_factor_2;

  // Scale the third diagonal group (indices 8, 9, 10) by param_3
  diagonal_elements[8] *= scale_factor_3;
  diagonal_elements[9] *= scale_factor_3;
  diagonal_elements[10] *= scale_factor_3;
}
