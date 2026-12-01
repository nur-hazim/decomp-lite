void _set_identity_matrix(unsigned int *matrix) {
  unsigned int mask = 0x0000000f;
  unsigned int i;
  for (i = 0; i < 16; i++) {
    matrix[i] = 0;
  }
  matrix[0] = mask;
  matrix[5] = mask;
  matrix[10] = mask;
  matrix[15] = mask;
}
