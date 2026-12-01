void multiply_previous_element(long array_base, int *index_ptr)
{
  // Retrieve the value from the array at the current index (param_2)
  int current_value = *(int *)(array_base + (long)*index_ptr * 4);
  
  // Decrement the index pointer
  --(*index_ptr);
  
  // Multiply the value at the new index by the previously retrieved value
  *(int *)(array_base + (long)*index_ptr * 4) *= current_value;
}
