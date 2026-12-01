void calculate_scaled_product(int factor_a, int factor_b, uint *result_array)
{
  // Calculate the product of two integers using 64-bit precision to prevent overflow
  long long product = (long long)factor_a * factor_b;

  // Store the lower 31 bits of the product in the first element of the output array
  *result_array = (uint)(product & 0x7fffffff);
  
  // Determine offset based on the 30th bit (sign/magnitude flag) of the product
  double adjustment_value = (product & 0x40000000U) ? -OFFSET_CONSTANT : OFFSET_CONSTANT;

  // Calculate a scaled value using the product and offset, then store in the second element
  result_array[1] = (uint)(long)(((double)product + adjustment_value) * SCALE_FACTOR);
}
