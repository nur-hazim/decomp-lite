size_t
count_mismatches (const uchar* const p1, const uchar* const p2, size_t len)
{
  size_t result = 0;
  size_t i;
  for (i = 0; i < len / 2; i++)
    if (p1[i] != p2[len - 1 - i])
      result++;
  return result;
}
