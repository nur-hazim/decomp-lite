void apply_weighted_gain(long input_buffer, long output_buffer, long sample_count, long percentage)
{
  // Iterate through the arrays based on the count provided in param_3
  for (long index = 0; index < sample_count; index++) {
    // Calculate a weighted value: (param_1[i] * percentage / 100) + param_2[i]
    // Accesses are cast to short (2 bytes) to handle 16-bit audio/signal data
    long processed_sample = (*(short *)(input_buffer + index * 2) * percentage) / 100 + *(short *)(output_buffer + index * 2);
    
    // Clamp the result to the range of a signed 16-bit integer (-32768 to 32767)
    if (processed_sample < -0x7fff) processed_sample = -0x7fff;
    if (processed_sample > 0x7fff) processed_sample = 0x7fff;
    
    // Store the clamped result back into the second array
    *(short *)(output_buffer + index * 2) = (short)processed_sample;
  }
}
