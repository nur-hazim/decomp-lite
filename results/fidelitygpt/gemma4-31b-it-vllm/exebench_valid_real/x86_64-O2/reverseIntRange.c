void swap_diff(int *a, int *b, int val)
{
  int temp;
  
  temp = *a;
  *a = val - *b;
  *b = val - temp;
} //fixed
