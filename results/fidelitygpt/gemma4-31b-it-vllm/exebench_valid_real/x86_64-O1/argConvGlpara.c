void initialize_matrix(double *src_data, float *dest_matrix)
{
  int i;
  int j;
  
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 4; j++) {
      dest_matrix[i * 4 + j] = (float)src_data[i * 4 + j];
    }
  }
  dest_matrix[3] = 0.0f;
  dest_matrix[7] = 0.0f;
  dest_matrix[11] = 0.0f;
  dest_matrix[15] = 1.0f;
} //fixed
