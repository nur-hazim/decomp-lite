void swap_values(int *a, int *b)
{
  int temp;
  
  temp = a->value;
  a->value = b->value;
  b->value = temp;
} //fixed
