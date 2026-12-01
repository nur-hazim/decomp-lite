void convert_to_homogeneous_matrix(double *src_doubles, float *dest_matrix)
{
  int row;
  int col;

  // Copy 12 double-precision values from param_1 into a 3x4 float array in param_2
  for (row = 0; row < 3; row++) {
    for (col = 0; col < 4; col++) {
      dest_matrix[row * 4 + col] = (float)*src_doubles++;
    }
  }

  // Set the bottom row/last column elements to create a 4x4 identity-like padding
  // This effectively converts a 3x4 matrix into a 4x4 homogeneous transformation matrix
  dest_matrix[3] = 0.0;   // Row 0, Col 3
  dest_matrix[7] = 0.0;   // Row 1, Col 3
  dest_matrix[11] = 0.0;  // Row 2, Col 3
  dest_matrix[15] = 1.0;  // Row 3, Col 3 (Homogeneous coordinate)
}
