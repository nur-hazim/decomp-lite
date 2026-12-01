void matrix_multiply_vector(double *src, double *weights, double *dst)
{
  int offset;
  double temp;

  offset = 0x20;
  do {
    temp = src[offset / 8] * weights[4] + 0.0;
    dst[offset / 8] = temp;
    dst[offset / 8] = src[(offset + 8) / 8] * weights[7] + temp;
    
    temp = src[offset / 8] * weights[5] + 0.0;
    dst[(offset + 8) / 8] = temp;
    dst[(offset + 8) / 8] = src[(offset + 8) / 8] * weights[8] + temp;
    
    offset = offset + 0x18;
  } while (offset != 0x50);
} //fixed
