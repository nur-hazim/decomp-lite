void copy_matrix_data(double *src_matrix, float *dest_matrix)
{
  int row;
  int col;
  
  for (row = 0; row < 3; row++) {
    for (col = 0; col < 4; col++) {
      dest_matrix[row + col * 4] = (float)src_matrix[row * 4 + col]; //fixed
    }
  }
  dest_matrix[11] = 0; //fixed
  dest_matrix[7] = dest_matrix[11]; //fixed
  dest_matrix[3] = dest_matrix[7]; //fixed
  dest_matrix[15] = 0; //fixed
} //fixed
