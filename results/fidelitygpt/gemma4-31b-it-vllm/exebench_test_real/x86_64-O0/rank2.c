void swap_if_smaller(int *a, int *b)
{
  int temp;
  
  if (*b < *a) {
    temp = *a;
    *a = *b;
    *b = temp;
  }
} //fixed
