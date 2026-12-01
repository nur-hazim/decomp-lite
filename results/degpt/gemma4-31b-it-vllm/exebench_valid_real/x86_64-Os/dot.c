void calculate_dot_product(long vec_a, long vec_b, float *result)
{
  float *ptr_a;
  float *ptr_b;
  long offset;

  // Initialize the result accumulator to 0.0
  *result = 0.0;

  // Iterate through arrays; loop runs 4 times (0, 4, 8, 12)
  for (offset = 0; offset != 0x10; offset += 4) {
    // Calculate addresses for the current float elements in both input buffers
    ptr_a = (float *)(vec_a + offset);
    ptr_b = (float *)(vec_b + offset);

    // Compute dot product: multiply corresponding elements and add to total
    *result += *ptr_a * *ptr_b;
  }
}
