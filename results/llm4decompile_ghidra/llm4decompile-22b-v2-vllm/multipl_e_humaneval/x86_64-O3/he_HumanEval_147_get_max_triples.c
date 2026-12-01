size_t
triangle_number (size_t n)
{
  size_t t = 0;
  size_t r = (n + 1) / 3;

  if (n >= 8)
    t += (r - 1) * (r - 2) * r / 6;
  if (n - r >= 3)
    t += (n - r - 1) * (n - r - 2) * (n - r) / 6;

  return t;
}
