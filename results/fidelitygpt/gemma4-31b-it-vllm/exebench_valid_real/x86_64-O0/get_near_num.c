int copy_if_less(int value, int *src, int *dest) //fixed
{
  if (src < dest) {
    *dest = *src;
  }
  return value;
}
