void swap_if_smaller(float *a, float *b)
{
  float temp;
  
  temp = *b;
  if (temp < *a) {
    *b = *a;
    *a = temp;
  }
} //fixed
