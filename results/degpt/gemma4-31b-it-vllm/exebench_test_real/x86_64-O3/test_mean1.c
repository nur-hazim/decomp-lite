void calculate_average(undefined1 (*result) [16], double *input_array, int element_count)
{
  undefined1 sum_accumulator [16] = {0}; // Accumulator for sums (SIMD register)
  undefined1 divisor_vector [16];       // Divisor storage (SIMD register)

  if (element_count > 0) {
    int index = 0;
    while (index < element_count) {
      // Sum pairs of doubles from the input array
      sum_accumulator._0_8_ += input_array[0];
      sum_accumulator._8_8_ += input_array[1];
      input_array += 2;
      index++;
    }
    // Set divisor to the count of elements
    divisor_vector._0_8_ = (double)element_count;
    divisor_vector._8_8_ = (double)element_count;
    // Calculate average using packed double division
    *result = divpd(sum_accumulator, divisor_vector);
    return;
  }

  // Handle case where param_3 <= 0
  divisor_vector._0_8_ = (double)element_count;
  divisor_vector._8_8_ = (double)element_count;
  // Divide zero by the count
  *result = divpd((undefined1 [16])0x0, divisor_vector);
}
