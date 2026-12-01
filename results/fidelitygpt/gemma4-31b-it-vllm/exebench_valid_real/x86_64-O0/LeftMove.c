void rotate_left(int *array)
{
  int first_element;
  int i;
  
  first_element = array[15];
  for (i = 15; i > 0; i--) {
    array[i] = array[i - 1];
  }
  array[0] = first_element;
} //fixed
