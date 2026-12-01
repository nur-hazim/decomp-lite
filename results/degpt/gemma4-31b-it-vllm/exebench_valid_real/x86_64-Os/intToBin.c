void unpack_bits(uint input_value, long output_array)
{
  // Iterate 8 times to process 8 bits of the input value
  for (long bit_index = 0; bit_index < 8; bit_index++) {
    // Extract the 8th bit (index 7) and store it as a uint in the destination array
    *(uint *)(output_array + bit_index * 4) = (input_value >> 7) & 1;
    
    // Shift left by 1 to bring the next bit into the 8th position
    input_value <<= 1;
  }
}
