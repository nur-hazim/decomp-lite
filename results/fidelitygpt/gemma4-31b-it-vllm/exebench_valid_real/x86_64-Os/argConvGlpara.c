void copy_matrix_data(double *src, float *dst)
{
  int i;
  int j;
  
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 4; j++) {
      dst[i * 4 + j] = (float)src[i * 4 + j]; //fixed
    }
    src += 4; // Adjusted based on the 0x20 (32 bytes) offset per row
  }
  dst[12] = 0; //fixed
  dst[7] = 0; //fixed
  dst[3] = 0; //fixed
  dst[15] = 1.0f; //fixed
} //fixed
