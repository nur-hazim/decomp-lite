void extract_bits(uint value, uint *output_array)
{
  int i;
  uint mask;
  
  mask = 1;
  for (i = 0; i < 31; i++) {
    output_array[i] = value & mask; //fixed
    mask *= 2;
  }
} //fixed
