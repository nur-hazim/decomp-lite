void convert_double_to_float_array(double *src, float *dst)
{
  double *end_ptr = src + 12; 
  float *current_dst = dst;

  while (src < end_ptr) {
    current_dst[0] = (float)src[0];
    current_dst[4] = (float)src[1];
    current_dst[8] = (float)src[2];
    current_dst[12] = (float)src[3];
    
    src += 4;
    current_dst++;
  }

  dst[3] = 0.0f;
  dst[7] = 0.0f;
  dst[11] = 0.0f;
  dst[15] = 1.0f;
} //fixed
