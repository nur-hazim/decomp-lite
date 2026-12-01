void update_value(uint *value, uint mask, uint xor_val)
{
  *value = (~mask & *value) ^ xor_val;
} //fixed
