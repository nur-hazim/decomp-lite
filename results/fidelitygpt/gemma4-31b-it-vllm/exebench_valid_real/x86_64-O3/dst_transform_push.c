void add_element(void *element, void **array, int *size)
{
  int current_size;
  
  current_size = *size;
  if (current_size < 16) {
    array[current_size] = element; //fixed
    *size = current_size + 1;
  }
} //fixed
