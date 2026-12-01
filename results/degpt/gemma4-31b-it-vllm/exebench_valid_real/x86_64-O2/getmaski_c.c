void extract_bits_to_array(uint input_value, uint *output_array)
{
  uint bit_mask = 1; // Initialize bit mask to 1 (2^0)
  
  // Iterate through the first 31 elements of the array
  for (uint *current_element = output_array; current_element < output_array + 0x1f; current_element++) {
    // Extract the current bit of param_1 and store it in the array
    *current_element = input_value & bit_mask;
    
    // Shift mask to the next bit (multiply by 2)
    bit_mask *= 2;
  }
}
