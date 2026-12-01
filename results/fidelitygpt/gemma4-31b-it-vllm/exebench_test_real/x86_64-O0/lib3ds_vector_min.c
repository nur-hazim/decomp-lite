void copy_min_elements(float *dest, float *src)
{
  int i;
  
  for (i = 0; i < 3; i++) {
    if (src[i] < dest[i]) {
      dest[i] = src[i];
    }
  }
} //fixed
