void extract_bits(uint value, uint *bits)
{
  bits[0] = (value >> 7) & 1;
  bits[1] = (value >> 6) & 1;
  bits[2] = (value >> 5) & 1;
  bits[3] = (value >> 4) & 1;
  bits[4] = (value >> 3) & 1;
  bits[5] = (value >> 2) & 1;
  bits[6] = (value >> 1) & 1;
  bits[7] = value & 1;
} //fixed
