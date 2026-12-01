void apply_scale_and_clamp(short *input_samples, short *output_buffer, long num_elements, long scale_factor)
{
  long calculated_value;

  // Check if the number of elements to process is positive
  if (num_elements > 0) {
    // Iterate through the input array
    for (long index = 0; index < num_elements; index++) {
      // Calculate new value: current_value + (input_sample * scale_factor / 100)
      calculated_value = (long)*output_buffer + (*input_samples[index] * scale_factor) / 100;
      
      // Clamp the result to the range of a 16-bit signed integer (-32767 to 32767)
      if (calculated_value < -0x7fff) {
        calculated_value = -0x7fff;
      } else if (calculated_value > 0x7fff) {
        calculated_value = 0x7fff;
      }
      
      // Store the clamped result and move to the next element in the output array
      *output_buffer++ = (short)calculated_value;
    }
  }
}
