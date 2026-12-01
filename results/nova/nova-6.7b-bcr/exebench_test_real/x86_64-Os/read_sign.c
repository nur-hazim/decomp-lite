static const char *
func0(const char *p, int *neg)
{
  if (*p == '-') {
    p++;
    *neg = 1;
  } else {
    *neg = 0;
  }
  return p;
}
