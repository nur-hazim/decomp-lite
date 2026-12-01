void find_max_index(long array_ptr, uint start_index, int end_index)
{
  // Initialize index of the maximum value to the starting index
  ulong max_index = (ulong)start_index;

  // Iterate through the array starting from the next element up to the end index
  for (ulong current_index = (ulong)(int)(start_index + 1); (int)current_index <= end_index; current_index++) {
    // Load the current float value from the array
    float current_value = *(float *)(array_ptr + current_index * 4);

    // If the current value is greater than the value at the current max index
    if (*(float *)(array_ptr + max_index * 4) < current_value) {
      // Update the max index to the current index
      max_index = current_index & 0xffffffff;
    }
  }
}
