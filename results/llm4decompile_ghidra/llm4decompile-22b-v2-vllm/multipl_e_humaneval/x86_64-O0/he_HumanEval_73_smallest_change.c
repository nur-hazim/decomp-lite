size_t
count_mismatches(const uint8_t *data, size_t len)
{
  size_t mismatches = 0;
  size_t i;

  for (i = 0; i < len / 2; i++)
    if (data[i] != data[len - i - 1])
      mismatches++;

  return mismatches;
}
