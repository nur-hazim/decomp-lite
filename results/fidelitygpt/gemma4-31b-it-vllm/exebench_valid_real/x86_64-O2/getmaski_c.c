void fill_bit_array(uint value, uint *bit_array)
{
  uint bit_mask = 1;
  uint *ptr = bit_array;

  do {
    *ptr = value & bit_mask;
    bit_mask *= 2;
    ptr++;
  } while (ptr != bit_array + 32); //fixed
} //fixed
