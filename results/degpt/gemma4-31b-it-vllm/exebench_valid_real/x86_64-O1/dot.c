void calculate_dot_product(long vec_a, long vec_b, float *result)
{
  long offset;
  
  // Initialize the result accumulator to 0.0
  *result = 0.0;

  // Iterate through arrays in steps of 4 bytes (size of a float)
  // Loop runs for 4 iterations (0x10 / 4 = 4)
  for (offset = 0; offset != 0x10; offset += 4) {
    // Calculate dot product: sum of (array1[i] * array2[i])
    *result += *(float *)(vec_a + offset) * *(float *)(vec_b + offset);
  }
}
