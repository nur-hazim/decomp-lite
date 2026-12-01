void convert_to_binary_array(uint value, uint *output_array)
{
  uint bit_mask = 1;
  for (int i = 0; i < 32; i++) {
    output_array[i] = value & bit_mask;
    bit_mask *= 2;
  }
} //fixed
