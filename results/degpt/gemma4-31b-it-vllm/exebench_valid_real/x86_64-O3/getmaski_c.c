void extract_bits_to_array(uint input_value, uint *output_buffer)
{
  uint bit_mask = 1; // Initialize bit mask to 1 (2^0)
  
  // Iterate through the first 31 elements of the array
  for (uint *current_element = output_buffer; current_element < output_buffer + 0x1f; current_element++) {
    // Extract the current bit of param_1 and store it in the array
    *current_element = input_value & bit_mask;
    
    // Shift the mask to the next bit (multiply by 2)
    bit_mask *= 2;
  }
}
