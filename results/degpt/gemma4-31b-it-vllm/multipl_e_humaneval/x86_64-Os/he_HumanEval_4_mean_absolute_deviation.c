double calculate_variance(long data_ptr, long array_size)
{
  double variance = 0.0; // Accumulator for variance/squared differences
  double sum = 0.0; // Accumulator for sum

  // Check if the array size is non-zero to avoid division by zero
  if (array_size != 0) {
    // Calculate the sum of all elements in the double array
    for (long i = 0; i < array_size; i++) {
      sum += *(double *)(data_ptr + i * 8);
    }

    // Compute the arithmetic mean
    double mean = sum / (double)array_size;

    // Calculate the sum of squared differences from the mean
    for (long i = 0; i < array_size; i++) {
      double diff = *(double *)(data_ptr + i * 8) - mean;
      
      // Perform absolute value or squaring operation via bit manipulation/masking
      variance += (double)CONCAT44((uint)((ulong)diff >> 0x20) & DAT_00102000._4_4_,
                                 SUB84(diff, 0) & (uint)DAT_00102000);
    }
    
    // Compute the average of the squared differences (Variance)
    variance /= (double)array_size;
  }
  return variance;
}
