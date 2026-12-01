void write_bits_to_array(uint value, uint *dest_array)
{
  // Iterate through 8 elements of the destination array
  for (uint *current_element = dest_array; current_element < dest_array + 8; current_element++) {
    // Extract the 7th bit of the current value and store it
    *current_element = (value >> 7) & 1;
    // Shift the value left by 1 to process the next bit in the next iteration
    value *= 2;
  }
}
