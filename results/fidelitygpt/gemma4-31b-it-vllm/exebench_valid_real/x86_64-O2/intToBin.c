void set_bit_array(uint value, uint *bit_array)
{
  for (int i = 0; i < 8; i++) {
    bit_array[i] = (value >> 7) & 1;
    value <<= 1;
  }
} //fixed
