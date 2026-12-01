size_t
count_mismatches (const uchar* const p1, const size_t len)
{
  size_t i;
  size_t result = 0;

  for (i = 0; i < len / 2; i++)
    if (p1[i] != p1[len - 1 - i])
      result++;

  return result;
}
