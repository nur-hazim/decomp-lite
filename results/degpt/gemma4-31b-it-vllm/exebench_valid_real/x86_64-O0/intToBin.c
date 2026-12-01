void write_bits_to_array(uint input_byte, long output_buffer)
{
  // Iterate through each bit of the 8-bit input parameter
  for (int bit_index = 0; bit_index < 8; bit_index++) {
    // Extract the MSB (Most Significant Bit) and store it as 0 or 1 in the target array
    *(uint *)((long)bit_index * 4 + output_buffer) = (uint)((input_byte & 0x80) != 0);
    
    // Shift left to process the next bit in the next iteration
    input_byte = input_byte << 1;
  }
}
