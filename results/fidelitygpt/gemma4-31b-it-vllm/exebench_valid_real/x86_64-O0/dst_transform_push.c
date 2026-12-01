void add_element(void *element, void **array, int *count)
{
  int current_index;
  
  if (*count < 16) {
    current_index = *count;
    *count = current_index + 1;
    array[current_index] = element; //fixed
  }
} //fixed
