void calculate_average_vector(undefined1 (*result_vector) [16], long input_data, int element_count)
{
  undefined1 sum_vector [16] = {0}; // Accumulator for sums
  undefined1 divisor_vector [16];       // Divisor storage
  double *current_pair;
  long index;

  // Check if the number of elements is positive
  if (element_count > 0) {
    index = 0;
    do {
      // Calculate pointer to the current pair of doubles
      current_pair = (double *)(input_data + index * 8);
      
      // Sum the X and Y components (treating the 16-byte array as two doubles)
      sum_vector._0_8_ = sum_vector._0_8_ + *current_pair;
      sum_vector._8_8_ = sum_vector._8_8_ + current_pair[1];
      
      index = index + 2;
    } while ((int)index < element_count * 2);
    
    // Initialize divisor with the count (param_3) for both components
    divisor_vector._0_8_ = (double)element_count;
    divisor_vector._8_8_ = divisor_vector._0_8_;
    
    // Calculate average: sum / count
    *result_vector = divpd(sum_vector, divisor_vector);
    return;
  }

  // Handle case where param_3 <= 0
  divisor_vector._0_8_ = (double)element_count;
  divisor_vector._8_8_ = divisor_vector._0_8_;
  
  // Divide zero by the count
  *result_vector = divpd((undefined1 [16])0x0, divisor_vector);
}
