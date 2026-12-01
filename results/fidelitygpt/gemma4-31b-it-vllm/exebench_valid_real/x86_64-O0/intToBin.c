void set_bit_array(uint value, uint *bit_array)
{
  for (int i = 0; i < 8; i++) {
    bit_array[i] = (value & 0x80) != 0;
    value = value << 1;
  }
} //fixed
