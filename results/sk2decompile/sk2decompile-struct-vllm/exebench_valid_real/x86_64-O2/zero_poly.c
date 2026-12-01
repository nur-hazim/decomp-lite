void _clear_matrix(unsigned char (*matrix)[16]) {
  int i, j;
  for (i = 0; i < 5; i++) {
    for (j = 0; j < 16; j++) {
      matrix[i][j] = 0;
    }
  }
}
