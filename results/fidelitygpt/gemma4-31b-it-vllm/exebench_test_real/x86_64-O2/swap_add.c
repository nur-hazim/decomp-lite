int swap_and_sum(int *a, int *b)
{
  int temp;
  
  temp = *a;
  *a = *b;
  *b = temp;
  return temp + *a;
} //fixed
