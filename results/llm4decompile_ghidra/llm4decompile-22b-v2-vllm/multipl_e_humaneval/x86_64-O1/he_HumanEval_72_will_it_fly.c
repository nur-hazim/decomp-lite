bool
is_palindrome (const uint8_t *a, size_t len, uint8_t max_diff)
{
  size_t i;
  uint8_t diff = 0;

  for (i = 0; i < len / 2; i++)
    if (a[i] != a[len - 1 - i])
      return false;

  for (i = 0; i < len; i++)
    diff += a[i];

  return diff <= max_diff;
}
