void find_max_indices(int *input_array, undefined1 (*output_buffer)[16])
{
  // Initialize max value with the first element of the array
  int max_value = *input_array;

  // Iterate through the array starting from index 1 (offset 4) up to index 3 (offset 12)
  for (long offset = 4; offset != 0x10; offset += 4) {
    // Load current element from the input array
    int current_value = *(int *)((long)input_array + offset);

    // If a new maximum is found, reset the output buffer and update max value
    if (max_value < current_value) {
      *output_buffer = (undefined1 [16])0x0;
      max_value = current_value;
    }

    // If the current element matches the current maximum, mark its position in the output buffer
    if (current_value == max_value) {
      *(undefined4 *)(*output_buffer + offset) = 1;
    }
  }
}
