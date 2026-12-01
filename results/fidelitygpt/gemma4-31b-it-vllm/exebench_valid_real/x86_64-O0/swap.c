void swap_floats(float *a, float *b)
{
  if (*b < *a) {
    float temp = *b;
    *b = *a;
    *a = temp;
  }
} //fixed
