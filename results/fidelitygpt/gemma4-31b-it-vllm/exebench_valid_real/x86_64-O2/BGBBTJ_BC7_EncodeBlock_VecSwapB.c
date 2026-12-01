void swap_values(struct data_struct *a, struct data_struct *b)
{
  int temp;
  
  temp = a->value;
  a->value = b->value;
  b->value = temp;
} //fixed
