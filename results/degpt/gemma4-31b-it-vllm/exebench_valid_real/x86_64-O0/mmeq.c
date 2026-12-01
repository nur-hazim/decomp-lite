undefined8 compare_float_buffers(long buffer_a, long buffer_b, long rows, long cols)
{
  // Calculate total elements to compare (param_3 * param_4) and iterate through them
  for (int i = 0; (ulong)(rows * cols) > (ulong)i; i++) {
    // Compare float values at the current index for both memory buffers
    if (*(float *)(buffer_a + i * 4) != *(float *)(buffer_b + i * 4)) {
      // Return 0 (false) if a mismatch is found
      return 0;
    }
  }
  // Return 1 (true) if all elements are identical
  return 1;
}
