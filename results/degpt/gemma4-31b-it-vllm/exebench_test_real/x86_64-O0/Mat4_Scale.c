void scale_matrix_rows(float scale_x, float scale_y, float scale_z, float *matrix)
{
  // Scale the first row/component by param_1
  matrix[0] *= scale_x;
  matrix[1] *= scale_x;
  matrix[2] *= scale_x;

  // Scale the second row/component by param_2
  matrix[4] *= scale_y;
  matrix[5] *= scale_y;
  matrix[6] *= scale_y;

  // Scale the third row/component by param_3
  matrix[8] *= scale_z;
  matrix[9] *= scale_z;
  matrix[10] *= scale_z;
}
