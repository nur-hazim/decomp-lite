void apply_percentage_increase(short *input_array, short *output_array, long element_count, long multiplier)
{
  // Check if the number of elements to process is positive
  if (element_count > 0) {
    // Iterate through the arrays based on the provided length
    for (long index = 0; index < element_count; index++) {
      // Calculate new value: current_val2 + (current_val1 * multiplier / 100)
      long calculated_value = (long)*output_array + (*input_array * multiplier) / 100;
      
      // Clamp the result to the minimum range of a 16-bit signed short (-32767)
      if (calculated_value < -0x7fff) calculated_value = -0x7fff;
      
      // Clamp the result to the maximum range of a 16-bit signed short (32767)
      if (calculated_value > 0x7fff) calculated_value = 0x7fff;
      
      // Store the clamped result back into param_2 and increment pointer
      *output_array++ = (short)calculated_value;
      
      // Increment pointer for param_1 to move to the next element
      input_array++;
    }
  }
}
