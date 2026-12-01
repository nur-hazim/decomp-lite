void min_float_arrays(long array_a, long array_b)
{
  // Iterate through two float arrays of 3 elements each (3 * 4 bytes = 12 bytes/0xc)
  for (long offset = 0; offset != 0xc; offset += 4) {
    // Compare the float value at the current offset in both buffers
    if (*(float *)(array_b + offset) < *(float *)(array_a + offset)) {
      // If the value in param_2 is smaller, update param_1 with that value
      *(float *)(array_a + offset) = *(float *)(array_b + offset);
    }
  }
}
