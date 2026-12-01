void find_first_nonzero(long data_array, int array_size, int *index_ptr)
{
  // Initialize local index from the pointer value
  int current_index = *index_ptr;

  // Iterate while index is within bounds and the array element at the index is zero
  while (array_size >= current_index && *(int *)(data_array + (long)current_index * 4) == 0) {
    current_index++;
  }

  // If the loop terminated due to finding a non-zero element or reaching the bound
  if (array_size >= current_index) {
    // Update the pointer to the last index checked (decrementing by 1)
    *index_ptr = current_index - 1;
  }
}
