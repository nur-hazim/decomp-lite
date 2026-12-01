undefined8 compare_float_buffers(long buffer_a, long buffer_b, long num_rows, long num_cols)
{
  long index = 0;
  // Calculate total number of elements to compare
  long total_elements = num_rows * num_cols;

  do {
    // If the end of the range is reached, return a success value
    if (index == total_elements) {
      return CONCAT71((int7)((ulong)index >> 8), 1);
    }
    // Compare float values at current index from two different memory buffers
  } while (*(float *)(buffer_a + index * 4) == *(float *)(buffer_b + (index + 1) * 4 - 4));
  
  // Return 0 if a mismatch is found
  return 0;
}
