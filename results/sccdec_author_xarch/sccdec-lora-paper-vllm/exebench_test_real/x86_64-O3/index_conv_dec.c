 void
fix_key_codes(int *key)
{
  if (key[1] >= 0x2c && key[1] <= 0x63)
    key[1] += 0x40;
  else if (key[1] >= 0x6c && key[1] <= 0x73)
    key[1] -= 0x80;
  if (key[2] >= 0x2c && key[2] <= 0x63)
    key[2] += 0x40;
  else if (key[2] >= 0x6c && key[2] <= 0x73)
    key[2] -= 0x80;
}
