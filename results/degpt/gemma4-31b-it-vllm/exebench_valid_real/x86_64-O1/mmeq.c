undefined8 compare_float_buffers(long buffer1, long buffer2, long rows, long cols)
{
  // Calculate total number of elements to compare (rows * columns)
  long total_elements = rows * cols;

  // Iterate through each element in the buffers
  for (long index = 0; index < total_elements; index++) {
    // Compare float values at the current offset (4 bytes per float)
    if (*(float *)(buffer1 + index * 4) != *(float *)(buffer2 + index * 4)) {
      // Return 0 (false) if a mismatch is found
      return 0;
    }
  }

  // Return 1 (true) if all elements are identical
  return 1;
}
