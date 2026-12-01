void scale_matrix(float scale_factor, float *matrix)
{
  int i;
  int j;

  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      matrix[i * 4 + j] *= scale_factor;
    }
  }
} //fixed
