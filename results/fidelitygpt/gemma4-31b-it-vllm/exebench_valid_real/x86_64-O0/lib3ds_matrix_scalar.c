void scale_matrix(float scale_factor, float *matrix)
{
  int row;
  int col;

  for (row = 0; row < 4; row = row + 1) {
    for (col = 0; col < 4; col = col + 1) {
      matrix[row * 4 + col] = matrix[row * 4 + col] * scale_factor; //fixed
    }
  }
} //fixed
