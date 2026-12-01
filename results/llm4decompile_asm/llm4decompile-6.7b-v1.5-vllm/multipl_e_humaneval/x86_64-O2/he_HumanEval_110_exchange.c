char *
is_subset(const uint64_t *a, size_t a_len, const uint64_t *b, size_t b_len)
{
  size_t i, a_ones = 0, b_ones = 0;

  for (i = 0; i < a_len; i++)
    if (a[i] & 1)
      a_ones++;

  for (i = 0; i < b_len; i++)
    if (b[i] & 1)
      b_ones++;

  if (a_ones > b_ones)
    return "false";

  return "true";
}
