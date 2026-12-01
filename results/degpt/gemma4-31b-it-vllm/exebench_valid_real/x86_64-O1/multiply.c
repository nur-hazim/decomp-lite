void calculate_scaled_product(int factor_a, int factor_b, uint *result_array)
{
  // Calculate product and mask to 31 bits to ensure a positive signed 32-bit integer
  uint masked_product = (uint)(factor_a * factor_b) & 0x7fffffff;
  // Calculate product using double precision for floating point operations
  double precise_product = (double)factor_a * (double)factor_b;

  // Store the masked integer result in the first element of the output array
  *result_array = masked_product;

  // Adjust the double value based on whether the 30th bit of uVar1 is set
  if (masked_product >= 0x40000000) {
    precise_product -= OFFSET_VALUE; // Subtract constant offset
  } else {
    precise_product += OFFSET_VALUE; // Add constant offset
  }

  // Scale the adjusted double by a constant and store the result in the second element
  result_array[1] = (uint)(long)(precise_product * SCALE_FACTOR);
}
