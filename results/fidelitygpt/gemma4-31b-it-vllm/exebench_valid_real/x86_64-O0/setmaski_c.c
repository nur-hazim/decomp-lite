void calculate_bitmask(uint *result, int *input_array)
{
  uint bitmask = 0;
  uint current_bit = 1;
  
  for (int i = 0; i < 0x1f; i++) {
    if (input_array[i] != 0) {
      bitmask |= current_bit;
    }
    current_bit <<= 1;
  }
  *result = bitmask;
} //fixed
