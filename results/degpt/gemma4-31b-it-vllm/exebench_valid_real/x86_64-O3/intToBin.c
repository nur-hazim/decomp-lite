void uint8_to_bit_array(uint input_value, uint *output_bits)
{
  // Iterate through each bit of the 8-bit input value
  for (int i = 0; i < 8; i++) {
    // Extract the i-th bit from most significant to least significant 
    // and store it as an integer (0 or 1) in the output array
    output_bits[i] = (input_value >> (7 - i)) & 1;
  }
}
