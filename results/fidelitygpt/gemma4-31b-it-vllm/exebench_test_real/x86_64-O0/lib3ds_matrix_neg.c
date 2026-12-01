void encrypt_matrix(uint32_t *matrix)
{
  int row;
  int col;

  for (row = 0; row < 4; row++) {
    for (col = 0; col < 4; col++) {
      matrix[row * 4 + col] ^= DAT_00102000;
    }
  }
} //fixed
