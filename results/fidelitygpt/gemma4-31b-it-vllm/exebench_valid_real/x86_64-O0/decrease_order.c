void swap_if_smaller(int *a, int *b)
{
  int temp;
  
  if (*a < *b) {
    temp = *a;
    *a = *b;
    *b = temp;
  }
} //fixed
