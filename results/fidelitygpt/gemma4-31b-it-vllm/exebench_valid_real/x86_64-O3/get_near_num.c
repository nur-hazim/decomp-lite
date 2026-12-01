void copy_value(int *src, int *dest)
{
  if (dest <= src) {
    return;
  }
  *dest = *src;
} //fixed
