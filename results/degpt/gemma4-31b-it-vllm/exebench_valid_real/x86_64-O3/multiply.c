void calculate_scaled_product(int factor_a, int factor_b, uint *result_array)
{
  // Calculate the product of the two input parameters as a 64-bit integer
  long long product = (long long)factor_a * factor_b;
  
  // Store the lower 31 bits of the product in the first element of the output array
  *result_array = (uint)(product & 0x7fffffff);
  
  // Determine the offset based on the 30th bit (sign/flag bit) of the product
  double adjustment_value = (product & 0x40000000U) ? -BASE_OFFSET : BASE_OFFSET;
  
  // Apply the offset and a scaling factor, then store the result in the second element
  result_array[1] = (uint)(long)(((double)product + adjustment_value) * SCALING_FACTOR);
}
