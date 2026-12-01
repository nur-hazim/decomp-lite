void fill_bit_array(uint value, uint *bit_array)
{
  uint bit_mask;
  uint i;
  
  bit_mask = 1;
  for (i = 0; i < 0x1f; i = i + 1) {
    bit_array[i] = value & bit_mask; //fixed
    bit_mask = bit_mask << 1;
  }
} //fixed
