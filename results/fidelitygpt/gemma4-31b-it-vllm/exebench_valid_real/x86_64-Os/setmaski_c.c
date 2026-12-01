void calculate_bitmask(uint *result, int *input_array)
{
  int i;
  uint bitmask;
  uint current_bit;
  
  i = 0;
  bitmask = 0;
  current_bit = 1;
  while (i < 31) {
    if (input_array[i] != 0) {
      bitmask |= current_bit;
    }
    i++;
    current_bit <<= 1;
  }
  *result = bitmask;
} //fixed
