void swap_and_calculate(int *a, int *b, int value)
{
  int temp;
  
  temp = *a;
  *a = (value - 1) - *b;
  *b = temp;
} //fixed
