int find_and_set_first_zero(int *matrix)
{
  int row;
  int col;
  
  for (row = 0; row < 16; row++) {
    for (col = 0; col < 6; col++) {
      if (matrix[row * 6 + col] == 0) {
        matrix[row * 6 + col] = 1;
        return 1;
      }
    }
  }
  return 0;
} //fixed
