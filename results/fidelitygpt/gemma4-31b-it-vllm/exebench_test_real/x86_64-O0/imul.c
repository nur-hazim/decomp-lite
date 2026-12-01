void update_element(int *array, int *index)
{
  int value;
  
  value = array[*index];
  *index = *index - 1;
  array[*index] = value * array[*index];
} //fixed
