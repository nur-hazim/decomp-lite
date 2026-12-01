void apply_percentage_increase(short *input_array, short *output_array, long length, long percentage)
{
  // Iterate through the arrays for the specified length (param_3)
  while (length > 0) {
    // Calculate new value: current value + (multiplier * percentage_factor / 100)
    long calculated_value = (long)*output_array + (*input_array * percentage) / 100;

    // Clamp the result to the range of a signed 16-bit integer (-32767 to 32767)
    if (calculated_value > 0x7fff) {
      calculated_value = 0x7fff;
    } else if (calculated_value < -0x7fff) {
      calculated_value = -0x7fff;
    }

    // Store the clamped result back into the second array
    *output_array = (short)calculated_value;

    // Advance pointers and decrement counter
    input_array++;
    output_array++;
    length--;
  }
}
