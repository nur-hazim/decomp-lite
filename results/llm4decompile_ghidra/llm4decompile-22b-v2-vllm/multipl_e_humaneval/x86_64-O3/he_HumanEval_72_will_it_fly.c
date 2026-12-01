unsigned char
FUN_00101100 (unsigned char * p, size_t l, unsigned char max)
{
  size_t i;
  unsigned char sum = 0;

  for (i = 0; i < l / 2; i++)
    if (p[i] != p[l - i - 1])
      return 0;

  for (i = 0; i < l / 2; i++)
    sum += p[2 * i] + p[2 * i + 1];

  if (2 * i != l)
    sum += p[2 * i];

  return sum <= max;
}
