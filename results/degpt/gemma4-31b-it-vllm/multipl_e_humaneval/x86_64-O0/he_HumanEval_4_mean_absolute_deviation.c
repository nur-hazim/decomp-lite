double calculate_masked_mean_diff(long data_ptr, ulong array_size)
{
  double sum = 0.0;
  double result = 0.0;

  // Return 0.0 if the input array size is zero to avoid division by zero
  if (array_size == 0) {
    return 0.0;
  }

  // Calculate the sum of all double-precision floating-point elements in the array
  for (ulong i = 0; i < array_size; i++) {
    sum += *(double *)(data_ptr + i * 8);
  }

  // Compute the arithmetic mean of the array
  double mean = sum / (double)array_size;

  // Calculate the sum of the differences from the mean, masked by a specific bitmask
  for (ulong i = 0; i < array_size; i++) {
    result += (double)((ulong)(*(double *)(data_ptr + i * 8) - mean) & bitmask);
  }

  // Return the average of the masked differences
  return result / (double)array_size;
}
