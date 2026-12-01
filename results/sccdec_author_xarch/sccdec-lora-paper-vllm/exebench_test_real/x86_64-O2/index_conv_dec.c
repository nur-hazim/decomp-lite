 void
fix_key_codes(int *key)
{
  if (key[1] >= 44 && key[1] <= 83)
    key[1] += 64;
  else if (key[1] >= 108 && key[1] <= 115)
    key[1] -= 128;
  if (key[2] >= 44 && key[2] <= 83)
    key[2] += 64;
  else if (key[2] >= 108 && key[2] <= 115)
    key[2] -= 128;
}
