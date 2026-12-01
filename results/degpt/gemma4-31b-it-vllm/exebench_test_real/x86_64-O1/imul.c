void multiply_last_two_elements(long array_base, int *index_ptr)
{
  // Get current index/count from the pointer
  int current_index = *index_ptr;
  
  // Calculate address of the element at the current index (assuming 4-byte integers)
  int *current_element_ptr = (int *)(array_base + (long)current_index * 4);
  
  // Decrement the index/count
  *index_ptr = current_index - 1;
  
  // Multiply the element at (index - 1) by the element at (index) and store result in (index - 1)
  *(current_element_ptr - 1) *= *current_element_ptr;
}
