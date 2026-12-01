void swap_if_smaller(int *a, int *b)
{
  int temp;
  
  temp = *a;
  if (temp < *b) {
    *a = *b;
    *b = temp;
  }
} //fixed
