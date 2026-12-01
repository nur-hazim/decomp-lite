void multiply_last_two_elements(long array_base, int *index_ptr)
{
  // Get the current index/count from the pointer
  int current_index = *index_ptr;
  
  // Calculate the address of the element at the current index
  int *current_element_ptr = (int *)(array_base + (long)current_index * 4);
  
  // Decrement the index/count
  *index_ptr = current_index - 1;
  
  // Multiply the previous element by the current element and store the result in the previous element
  *(current_element_ptr - 1) *= *current_element_ptr;
}
