void calculate_scaled_product(int factor_a, int factor_b, uint *result_array)
{
  // Calculate product and mask to 31 bits to ensure a positive unsigned integer
  uint masked_product = (uint)factor_b * factor_a & 0x7fffffff;
  double adjusted_value;

  // Store the masked product in the first element of the output array
  *result_array = masked_product;

  // Conditional offset calculation based on the magnitude of the product
  if (masked_product < 0x40000000) {
    // Add constant offset if product is less than 1GB (0x40000000)
    adjusted_value = OFFSET_CONSTANT + (double)factor_b * (double)factor_a;
  }
  else {
    // Subtract constant offset if product is 1GB or greater
    adjusted_value = (double)factor_b * (double)factor_a - OFFSET_CONSTANT;
  }

  // Scale the result by a divisor and store as an unsigned integer in the second element
  result_array[1] = (uint)(long)(adjusted_value / SCALE_DIVISOR);
}
