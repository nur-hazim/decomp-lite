undefined8 compare_float_buffers(long buffer_a, long buffer_b, long rows, long cols)
{
  long index;
  // Calculate total number of elements to compare (rows * columns)
  long total_elements = rows * cols;

  // Iterate through the memory buffers
  for (index = 0; index < total_elements; index++) {
    // Compare float values at the current index (offset by 4 bytes per float)
    if (*(float *)(buffer_a + index * 4) != *(float *)(buffer_b + index * 4)) {
      // Return 0 if a mismatch is found
      return 0;
    }
  }
  // Return 1 if all elements are identical
  return 1;
}
