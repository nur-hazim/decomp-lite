void add_element(void *element, void **array, int *count)
{
  int current_count;
  
  current_count = *count;
  if (current_count < 16) {
    array[current_count] = element;
    *count = current_count + 1;
  }
} //fixed
