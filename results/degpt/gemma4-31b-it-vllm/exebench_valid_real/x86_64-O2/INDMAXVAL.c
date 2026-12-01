void find_max_index(long array_ptr, uint start_index, int end_index)
{
  // Initialize index of the maximum value to the starting index
  uint max_index = start_index;

  // Iterate through the array from the next element up to the end index
  for (uint current_index = start_index + 1; current_index <= (uint)end_index; current_index++) {
    // Load the current element as a float
    float current_value = *(float *)(array_ptr + current_index * 4);

    // If the current element is greater than the current maximum, update the index
    if (*(float *)(array_ptr + max_index * 4) < current_value) {
      max_index = current_index;
    }
  }
}
