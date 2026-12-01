void calculate_bitmask(uint *result, int *input_array)
{
  uint bitmask = 0;
  uint current_bit = 1;
  int i;

  for (i = 0; i < 31; i++) {
    if (input_array[i] != 0) {
      bitmask |= current_bit;
    }
    current_bit *= 2;
  }
  *result = bitmask;
} //fixed
